#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<Windows.h>
void start();
void Design_Map();
void Draw_Map();
int Qud_chk();
int man();
int move_m();
int Quadrant();
void zom();
void move_z();
void sni();
void move_s();
void wipe();
void move_w();
void straight();
int map[10][10];//전체 맵 틀
int m[2] = { 0, };//술취한사람 좌표(일명 술취사)
int p[2] = { 0, };//출발지
int h[2] = { 0, };//도착지
int aod = 0;//술취사 살았나 죽었나 + 이동용 변수
int spin = 0;//진행방향(회전방향) 확인용 변수
int count_q = 1;//지난 사분면의 갯수
int count_a = 0;//총 걸음수
int count_b = 0;//현제 분면 걸음수
int delay = 200;//딜레이
int z[3][2];// 좀비3명의 좌표
int z_c = 0;//좀비 몇명(언데드 존중)인지 명수
int sn[2] = { 0, };//스나이퍼 위치
int sn_c = 0;//스나이퍼 있는지
int w[2] = { 0, };//마누라 위치
int w_c = 0;//마누라 등장 확인
int main() {//메인함수
	start();
	while (1) {}
	return 0;
}
void start() {//시작
	int x;
	srand(time(NULL));
	scanf_s("%d", &delay);//딜레이 입력
	Sleep(delay);
	system("cls");
	Design_Map();
	x = man();
	Draw_Map();
	move_m(x);
}
void Design_Map()//맵 초기 디자인
{
	int a, b;

	for (a = 0; a < 10; a++) {
		for (b = 0; b < 10; b++) {
			map[a][b] = 0;
		}
	}
	map[0][0] = 1;
	map[0][1] = 1;
	map[0][4] = 1;
	map[1][6] = 1;
	map[1][7] = 1;
	map[1][8] = 1;
	map[2][1] = 1;
	map[2][3] = 1;
	map[2][4] = 1;
	map[3][6] = 1;
	map[3][9] = 1;
	map[4][1] = 1;
	map[4][2] = 1;
	map[4][4] = 1;
	map[6][1] = 1;
	map[6][2] = 1;
	map[6][4] = 1;
	map[6][6] = 1;
	map[6][8] = 1;
	map[7][8] = 1;
	map[8][1] = 1;
	map[8][2] = 1;
	map[8][3] = 1;
	map[8][4] = 1;
	map[8][6] = 1;
	map[8][8] = 1;
	map[8][1] = 1;
}
int Qud_chk(x, y) {//사분면 확인
	int cd;
	if (x < 5) {
		if (y < 5) {
			cd = 1;
		}
		else {
			cd = 0;
		}
	}
	if (x > 4) {
		if (y < 5) {
			cd = 2;
		}
		else {
			cd = 3;
		}
	}
	return cd;
}
int man() {//시작 위치 설정
	int x, y;
	int i, j;
	int m_s, h_s;
	i = j = m_s = h_s = 0;
	int cd = 0;
	while (m_s != 1) {
		x = rand() % 10;
		y = rand() % 10;
		if (map[x][y] != 1) {
			m[0] = x;
			m[1] = y;
			map[x][y] = 2;
			p[0] = x;
			p[1] = y;
			m_s = 1;
		}
	}
	cd = Qud_chk(x, y);
	while (h_s != 1) {
		if (cd == 2) {
			i = rand() % 5;
			j = rand() % 5 + 5;
			if (map[i][j] != 1) {
				h[0] = i;
				h[1] = j;
				map[i][j] = 4;
				h_s = 1;
			}
		}
		if (cd == 3) {
			i = rand() % 5;
			j = rand() % 5;
			if (map[i][j] != 1) {
				h[0] = i;
				h[1] = j;
				map[i][j] = 4;
				h_s = 1;
			}
		}
		if (cd == 0) {
			i = rand() % 5 + 5;
			j = rand() % 5;
			if (map[i][j] != 1) {
				h[0] = i;
				h[1] = j;
				map[i][j] = 4;
				h_s = 1;
			}
		}
		if (cd == 1) {
			i = rand() % 5 + 5;
			j = rand() % 5 + 5;
			if (map[i][j] != 1) {
				h[0] = i;
				h[1] = j;
				map[i][j] = 4;
				h_s = 1;
			}
		}
	}
	h[0] = i;
	h[1] = j;
	return cd;
}
void Draw_Map()//맵 출력
{
	int a, b;
	for (a = 0; a < 10; a++) {
		for (b = 0; b < 10; b++) {
			if (map[a][b] == 2) {
				printf(" m");
			}
			else if (map[a][b] == 5) {
				printf(" z");
			}
			else if (map[a][b] == 6) {
				printf("[s");
			}
			else if (map[a][b] == 7) {
				printf(" w");
			}
			else if (h[0] == a && h[1] == b) {
				printf(" h");
			}
			else if (p[0] == a && p[1] == b)
			{
				printf(" p");
			}
			else if (map[a][b] == 0)
			{
				printf("  ");
			}
			else if (map[a][b] == 1)
			{
				printf(" ■");
			}
			else if (map[a][b] == 3)
			{
				printf("  ");
			}
		}
		printf("\n");
	}
	printf("\n");

}
int move_m(int i)//술취사 움직임 
{
	int x[4] = { 0, };
	int y[4] = { 0, };
	int k = 0;
	int j;
	int chk_f = i, chk_n;
	while (aod != 27) {
		aod = rand() % 4;
		k = 0;
		if (aod == 0) {
			if (m[0] > 0) {
				if (map[m[0] - 1][m[1]] == 0 || map[m[0] - 1][m[1]] == 4) {
					map[m[0]][m[1]] = 0;
					m[0]--;
					map[m[0]][m[1]] = 2;
					k = 1;
				}
			}//위
		}
		else if (aod == 1) {
			if (m[0] < 9) {
				if (map[m[0] + 1][m[1]] == 0 || map[m[0] + 1][m[1]] == 4) {
					map[m[0]][m[1]] = 0;
					m[0]++;
					map[m[0]][m[1]] = 2;
					k = 1;
				}
			} // 아래
		}
		else if (aod == 2) {
			if (m[1] > 0) {
				if (map[m[0]][m[1] - 1] == 0 || map[m[0]][m[1] - 1] == 4) {
					map[m[0]][m[1]] = 0;
					m[1]--;
					map[m[0]][m[1]] = 2;
					k = 1;
				}
			} // 왼쪽
		}
		else if (aod == 3) {
			if (m[1] < 9) {
				if (map[m[0]][m[1] + 1] == 0 || map[m[0]][m[1] + 1] == 4) {
					map[m[0]][m[1]] = 0;
					m[1]++;
					map[m[0]][m[1]] = 2;
					k = 1;
				}
			} // 오른쪽
		}
		if (k == 1) {//움직였을때 사분면 바뀌는지
			chk_n = Qud_chk(m[0], m[1]);
			count_a++;
			count_b++;
			if (chk_n != chk_f) {
				count_b = 1;
				chk_f = chk_n;
				count_q = Quadrant(i, x, y);
				if (chk_n == chk_f) {//바뀌먼 좀비랑 스나이퍼 끄기
					z_c = 0;
					sn_c = 0;
				}
			}
			if (m[0] == h[0] && m[1] == h[1]) {//도착하면 종료
				aod = 27;
				Sleep(delay);
				system("cls");
				Draw_Map();
				printf("\n");
				printf("success to go home");
				printf("\n");
				printf("%d steps", count_a);
			}
			if (aod != 27 && k == 1) {
				Sleep(delay);
				system("cls");
				Draw_Map();
			}
			if (spin == 2 && aod != 27 && chk_n != (i + 2) % 4) {//좀비 생성
				if (count_b == 10 && z_c == 0) {
					zom(chk_n);
					printf("first zomby comming!");
				}
				else if (count_b == 15 && z_c == 1) {
					zom(chk_n);
					printf("seccond zomby comming!");
				}
				else if (count_b == 20 && z_c == 2) {
					zom(chk_n);
					printf("last zomby comming!");
				}
			}
			if (z_c > 0) {//좀비 있으면 움직이기
				move_z();
			}
			if (spin == 1 && aod != 27 && chk_n != (i + 2) % 4) {//스나이퍼 생성
				if (count_b == 1 && sn_c == 0) {
					sni(chk_n);
					printf("sniper finding you!");
				}
			}
			if (sn_c == 1) {//있으면 움직이기
				move_s(count_b);
				if (count_b == 2) {
					printf("sniper strat moving");
				}
			}
			int h_i;
			h_i = Qud_chk(h[0], h[1]);
			if (chk_n == h_i && count_b == 5 && w_c == 0) {//마지막 사분면 가면 와이프 실행
				wipe(count_b);
				w_c = 1;
			}
			if (w_c == 1) {//와이프 있으면 움직이기
				move_w();
			}
		}
	}
	return i;
}
int Quadrant(int s, int x[4], int y[4]) { //사분면과 회전방향 찾기
	int i, j;
	int count = 0;//사분면 지난 횟수 카운팅
	int cd;//마지막 사분면에 가두기용 변수
	y[s] = 1;
	for (i = 0;i < 5;i++) {//오른쪽 위(2번 사분면 편의상 좌표평면 상의 사분면 순서대로 함 따라서 주석에 피피티에 있던 사분면 번호를 적음)에 술취사 있으면 x,y에 1 다른분면에 0
		for (j = 5;j < 10;j++) {
			if (map[i][j] == 2) {
				y[0] = 1;
				x[0] = 1;
				x[1] = 0;
				x[2] = 0;
				x[3] = 0;
			}
		}
	}
	for (i = 0;i < 5;i++) {//왼쪽 위 1번 사분면
		for (j = 0;j < 5;j++) {
			if (map[i][j] == 2) {
				y[1] = 1;
				x[0] = 0;
				x[1] = 1;
				x[2] = 0;
				x[3] = 0;
			}
		}
	}
	for (i = 5;i < 10;i++) {//왼쪽 아래 3번 사분면
		for (j = 0;j < 5;j++) {
			if (map[i][j] == 2) {
				y[2] = 1;
				x[0] = 0;
				x[1] = 0;
				x[2] = 1;
				x[3] = 0;
			}
		}
	}
	for (i = 5;i < 10;i++) {//오른쪽 아래 4번 사분면
		for (j = 5;j < 10;j++) {
			if (map[i][j] == 2) {
				y[3] = 1;
				x[0] = 0;
				x[1] = 0;
				x[2] = 0;
				x[3] = 1;
			}
		}
	}
	if (x[0] != y[0]) {//그래서 술취사가 다녀갔으면(사분면에 있다가 나가면)x,y가 0,1로 다르니까 다르면 그 사분면의 길 닫기(0을 3으로변경)
		for (i = 0;i < 5;i++) {
			for (j = 5;j < 10;j++) {
				if (map[i][j] == 0) {
					map[i][j] = 3;
				}
			}
		}
	}
	if (x[1] != y[1]) {
		for (i = 0;i < 5;i++) {
			for (j = 0;j < 5;j++) {
				if (map[i][j] == 0) {
					map[i][j] = 3;
				}
			}
		}
	}
	if (x[2] != y[2]) {
		for (i = 5;i < 10;i++) {
			for (j = 0;j < 5;j++) {
				if (map[i][j] == 0) {
					map[i][j] = 3;
				}
			}
		}
	}
	if (x[3] != y[3]) {
		for (i = 5;i < 10;i++) {
			for (j = 5;j < 10;j++) {
				if (map[i][j] == 0) {
					map[i][j] = 3;
				}
			}
		}
	}
	for (i = 0;i < 4;i++) {//술취사가 지난 사분면의 갯수
		if (y[i] == 1) {
			count++;
		}
	}
	if (count == 2) {//두 번쨰 사분면에 진입했을 때
		if (s < 4) {
			if (y[(s + 1) % 4] == 1) {//첫사분면에서 반시계방향이면
				spin = 1; //반시계방향
			}
			else {//아니면
				spin = 2;//시계방향
			}
		}
	}
	if (count == 3) {// 세번쨰 사분면 진입후 나머지 닫기
		if (spin == 1) {
			cd = (s + 3) % 4;
		}
		else {
			cd = (s + 1) % 4;
		}
		if (cd == 0) {
			for (i = 0;i < 5;i++) {
				for (j = 5;j < 10;j++) {
					if (map[i][j] == 0) {
						map[i][j] = 3;
					}
				}
			}
		}
		if (cd == 1) {
			for (i = 0;i < 5;i++) {
				for (j = 0;j < 5;j++) {
					if (map[i][j] == 0) {
						map[i][j] = 3;
					}
				}
			}
		}
		if (cd == 2) {
			for (i = 5;i < 10;i++) {
				for (j = 0;j < 5;j++) {
					if (map[i][j] == 0) {
						map[i][j] = 3;
					}
				}
			}
		}
		if (cd == 3) {
			for (i = 5;i < 10;i++) {
				for (j = 5;j < 10;j++) {
					if (map[i][j] == 0) {
						map[i][j] = 3;
					}
				}
			}
		}
	}
	return count;
}
void zom(int s) {//좀비 생성
	int x = 0;
	int i = 0, j = 0;
	while (x != 1) {
		if (s == 0) {
			i = rand() % 5;
			j = rand() % 5 + 5;
		}
		else if (s == 1) {
			i = rand() % 5;
			j = rand() % 5;
		}
		else if (s == 2) {
			i = rand() % 5 + 5;
			j = rand() % 5;
		}
		else if (s == 3) {
			i = rand() % 5 + 5;
			j = rand() % 5 + 5;
		}
		if (map[i][j] == 0) { //랜덤 길 위
			map[i][j] = 5;
			z[z_c][0] = i;
			z[z_c][1] = j;
			z_c++;
			x = 1;
		}
	}
}

void move_z() {//좀비 움직임
	int k;
	int l;
	int c;
	int i;
	int t;
	for (k = 0; k < z_c; k++) {
		c = 0;
		t = 0;
		while (c != 1 && t < 20) {
			l = rand() % 4;
			if (l == 0) {
				if (z[k][0] > 0 && z[k][0] != 5 && map[z[k][0] - 1][z[k][1]] == 0) {
					map[z[k][0]][z[k][1]] = 0;
					z[k][0]--;
					map[z[k][0]][z[k][1]] = 5;
					c = 1;
				}
			}
			else if (l == 1) {
				if (z[k][0] < 9 && z[k][0] != 4 && map[z[k][0] + 1][z[k][1]] == 0) {
					map[z[k][0]][z[k][1]] = 0;
					z[k][0]++;
					map[z[k][0]][z[k][1]] = 5;
					c = 1;
				}
			}
			else if (l == 2) {
				if (z[k][1] > 0 && z[k][1] != 5 && map[z[k][0]][z[k][1] - 1] == 0) {
					map[z[k][0]][z[k][1]] = 0;
					z[k][1]--;
					map[z[k][0]][z[k][1]] = 5;
					c = 1;
				}
			}
			else if (l == 3) {
				if (z[k][1] < 9 && z[k][1] != 4 && map[z[k][0]][z[k][1] + 1] == 0) {
					map[z[k][0]][z[k][1]] = 0;
					z[k][1]++;
					map[z[k][0]][z[k][1]] = 5;
					c = 1;
				}
			}
			if (((m[0] == z[k][0] + 1) || (m[0] == z[k][0] - 1)) && (m[1] == z[k][1])) {//위아래에 있으면 물기
				aod = 27;
				c = 1;
				Sleep(delay);
				system("cls");
				Draw_Map();
				printf("\n");
				printf("die by zomby");
				printf("\n");
				printf("%d steps", count_a);
			}
			if (((m[1] == z[k][1] + 1) || (m[1] == z[k][1] - 1)) && (m[0] == z[k][0])) {//좌우에있으면 물기
				aod = 27;
				c = 1;
				Sleep(delay);
				system("cls");
				Draw_Map();
				printf("\n");
				printf("die by zomby");
				printf("\n");
				printf("%d steps", count_a);
			}
			if (c == 1) {
				printf("\n");
				printf("%d zomby finding you!", z_c);
			}
			t++;
		}
		if (t > 20) {
			k--;
		}
	}
}
void sni(int s) {//저격수 생성
	int x = 0;
	int i = 0, j = 0;
	while (x != 1) {
		if (s == 0) {
			i = rand() % 5;
			j = rand() % 5 + 5;
		}
		else if (s == 1) {
			i = rand() % 5;
			j = rand() % 5;
		}
		else if (s == 2) {
			i = rand() % 5 + 5;
			j = rand() % 5;
		}
		else if (s == 3) {
			i = rand() % 5 + 5;
			j = rand() % 5 + 5;
		}
		if (map[i][j] == 1) {//벽위에
			map[i][j] = 6;
			sn[0] = i;
			sn[1] = j;
			sn_c = 1;
			x = 1;
		}
	}
}
void move_s(int step) {//저격수 움직임
	int k;
	int l;
	int c;
	if (step > 20) {//열걸음 더 걸으면 벽에서 내려오기
		c = 0;
		while (c != 1) {
			l = rand() % 4;
			if (l == 0) {
				if (sn[0] > 0 && sn[0] != 5 && map[sn[0] - 1][sn[1]] == 0) {
					map[sn[0]][sn[1]] = 0;
					sn[0]--;
					map[sn[0]][sn[1]] = 6;
					c = 1;
				}
			}
			else if (l == 1) {
				if (sn[0] < 9 && sn[0] != 4 && map[sn[0] + 1][sn[1]] == 0) {
					map[sn[0]][sn[1]] = 0;
					sn[0]++;
					map[sn[0]][sn[1]] = 6;
					c = 1;
				}
			}
			else if (l == 2) {
				if (sn[1] > 0 && sn[1] != 5 && map[sn[0]][sn[1] - 1] == 0) {
					map[sn[0]][sn[1]] = 0;
					sn[1]--;
					map[sn[0]][sn[1]] = 6;
					c = 1;
				}
			}
			else if (l == 3) {
				if (sn[1] < 9 && sn[1] != 4 && map[sn[0]][sn[1] + 1] == 0) {
					map[sn[0]][sn[1]] = 0;
					sn[1]++;
					map[sn[0]][sn[1]] = 6;
					c = 1;
				}
			}
			map[0][0] = 1;//벽 초기화
			map[0][1] = 1;
			map[0][4] = 1;
			map[1][6] = 1;
			map[1][7] = 1;
			map[1][8] = 1;
			map[2][1] = 1;
			map[2][3] = 1;
			map[2][4] = 1;
			map[3][6] = 1;
			map[3][9] = 1;
			map[4][1] = 1;
			map[4][2] = 1;
			map[4][4] = 1;
			map[6][1] = 1;
			map[6][2] = 1;
			map[6][4] = 1;
			map[6][6] = 1;
			map[6][8] = 1;
			map[7][8] = 1;
			map[8][1] = 1;
			map[8][2] = 1;
			map[8][3] = 1;
			map[8][4] = 1;
			map[8][6] = 1;
			map[8][8] = 1;
			map[8][1] = 1;
		}
		printf("\n");
		printf("sniper whachig you!");
	}
	if (sn[0] == m[0] || sn[1] == m[1]) {//같은 행 또는 열에 있으면 
		l = rand() % 10;
		if (l < 3) {//30퍼 확률로 저격
			aod = 27;
			Sleep(delay);
			system("cls");
			Draw_Map();
			printf("\n");
			printf("sniped by sniper!");
			printf("\n");
			printf("%d steps", count_a);
		}
		else {
			Sleep(delay);
			system("cls");
			Draw_Map();
			printf("\n");
			printf("you avioded the bullet!");
		}
	}
	if (sn_c == 1) {
		printf("\n");
		printf("sniper finding you!");
	}
}
void wipe(int step) {//마누라 생성
	w[0] = h[0];
	w[1] = h[1];
	map[w[0]][w[1]] = 7;
	w_c = 1;
}
void move_w() {//와이프 움직임
	int i, j, k;
	int l;
	int c;
	int t = 0;
	int wall = 0;
	c = 0;
	while (c != 1 && t < 20) {
		l = rand() % 4;
		t++;
		if (l == 0) {
			if (w[0] > 0 && w[0] != 5 && map[w[0] - 1][w[1]] == 0) {
				map[w[0]][w[1]] = 0;
				w[0]--;
				map[w[0]][w[1]] = 7;
				c = 1;
			}
		}
		else if (l == 1) {
			if (w[0] < 9 && w[0] != 4 && map[w[0] + 1][w[1]] == 0) {
				map[w[0]][w[1]] = 0;
				w[0]++;
				map[w[0]][w[1]] = 7;
				c = 1;
			}
		}
		else if (l == 2) {
			if (w[1] > 0 && w[1] != 5 && map[w[0]][w[1] - 1] == 0) {
				map[w[0]][w[1]] = 0;
				w[1]--;
				map[w[0]][w[1]] = 7;
				c = 1;
			}
		}
		else if (l == 3) {
			if (w[1] < 9 && w[1] != 4 && map[w[0]][w[1] + 1] == 0) {
				map[w[0]][w[1]] = 0;
				w[1]++;
				map[w[0]][w[1]] = 7;
				c = 1;
			}
		}
	}
	if (w[0] != h[0] || w[1] != h[1]) {//도착지 초기화
		map[h[0]][h[1]] = 4;
	}
	if (w[0] == m[0]) {//같은행 일때 사이에 벽이 있는지
		if (w[1] > m[1]) {
			j = w[1];
			k = m[1];
		}
		else {
			k = w[1];
			j = m[1];
		}
		for (i = k;i < j;i++) {
			if (map[w[0]][i] == 1) {
				wall = 1;
			}
		}
	}
	else if (w[1] == m[1]) {//같은 열 일때 사이에 벽이있는지
		if (w[0] > m[0]) {
			j = w[0];
			k = m[0];
		}
		else {
			k = w[0];
			j = m[0];
		}
		for (i = k;i < j;i++) {
			if (map[i][w[1]] == 1) {
				wall = 1;
			}
		}
	}
	else {
		wall = 1;
	}
	if (wall == 0) {//벽이 없다면 발견 직선 움직임 시작
		aod = 27;
		printf("\n");
		printf("wipe meet you");
		straight();
	}
	if (w_c == 1) {
		printf("\n");
		printf("wipe finding you!");
	}
}
void straight() {//집으로 가는 직선 움직임
	int dist[10][10];
	int r, c, step;
	for (r = 0; r < 10; r++) {
		for (c = 0; c < 10; c++) {
			dist[r][c] = 99;
		}
	}
	dist[h[0]][h[1]] = 0; // 집의 거리는 0

	for (step = 0; step < 30; step++) {//집에서부터 +1씩
		for (r = 0; r < 10; r++) {
			for (c = 0; c < 10; c++) {
				if (dist[r][c] == step) {
					if (r > 0 && map[r - 1][c] != 1 && dist[r - 1][c] > step + 1) {
						dist[r - 1][c] = step + 1;
					}
					if (r < 9 && map[r + 1][c] != 1 && dist[r + 1][c] > step + 1) {
						dist[r + 1][c] = step + 1;
					}
					if (c > 0 && map[r][c - 1] != 1 && dist[r][c - 1] > step + 1) {
						dist[r][c - 1] = step + 1;
					}
					if (c < 9 && map[r][c + 1] != 1 && dist[r][c + 1] > step + 1) {
						dist[r][c + 1] = step + 1;
					}
				}
			}
		}
	}
	while (m[0] != h[0] || m[1] != h[1]) {//도착하지 않았다면 거리가 작은쪽으로 이동
		map[m[0]][m[1]] = 0;
		if (m[0] > 0 && dist[m[0] - 1][m[1]] == dist[m[0]][m[1]] - 1) {
			m[0]--;
		}
		else if (m[0] < 9 && dist[m[0] + 1][m[1]] == dist[m[0]][m[1]] - 1) {
			m[0]++;
		}
		else if (m[1] > 0 && dist[m[0]][m[1] - 1] == dist[m[0]][m[1]] - 1) {
			m[1]--;
		}
		else if (m[1] < 9 && dist[m[0]][m[1] + 1] == dist[m[0]][m[1]] - 1) {
			m[1]++;
		}
		count_a++;
		count_b++;
		map[h[0]][h[1]] = 4;//도착지와 와이프 없어지지않게 초기화
		map[w[0]][w[1]] = 7;
		map[m[0]][m[1]] = 2;

		Sleep(delay);
		system("cls");
		Draw_Map();
	}
	while (w[0] != h[0] || w[1] != h[1]) {//와이프도 이어서 이동
		map[w[0]][w[1]] = 0;
		if (w[0] > 0 && dist[w[0] - 1][w[1]] == dist[w[0]][w[1]] - 1) {
			w[0]--;
		}
		else if (w[0] < 9 && dist[w[0] + 1][w[1]] == dist[w[0]][w[1]] - 1) {
			w[0]++;
		}
		else if (w[1] > 0 && dist[w[0]][w[1] - 1] == dist[w[0]][w[1]] - 1) {
			w[1]--;
		}
		else if (w[1] < 9 && dist[w[0]][w[1] + 1] == dist[w[0]][w[1]] - 1) {
			w[1]++;
		}
		map[h[0]][h[1]] = 4;
		map[w[0]][w[1]] = 7;

		Sleep(delay);
		system("cls");
		Draw_Map();
	}
	map[h[0]][h[1]] = 4;
	Sleep(delay);
	system("cls");
	Draw_Map();
	printf("\n");
	printf("it's perfect come back home by wipe");
	printf("\n");
	printf("%d steps", count_a);
}