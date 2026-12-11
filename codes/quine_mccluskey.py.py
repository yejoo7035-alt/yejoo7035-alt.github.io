class NM:
    def __init__(self):
        self.__lst=[0]*16
        self.__dic={x:bin(x)[2:].zfill(4)for x in range(16)}#16개의 이진수
        self.__lst_v=[]#선택된 이진수 값
        self.__lst_k=[]#선택된 이진수 십진수표현
        self.__g0=[]#1의 개수에 따라 나눈 그룹
        self.__g1=[]
        self.__g2=[]
        self.__g3=[]
        self.__g4=[]
        self.__g_1=[]#1차 머징 후 나뉜 그룹
        self.__g_2=[]
        self.__g_3=[]
        self.__g_4=[]
        self.__g__1=[]#2차 머징 후 그룹
        self.__g__2=[]
        self.__g__3=[]
        self.__table=[]#표 상단
        self.__st=[]#표 좌측 새로줄
        self.__mt=[]#표 내용
        self.__pi=[]#전체 pi
        self.__pi_a=[]#epi
        self.__pi_a_i=[]#pi 십진수 표현
    def main(self):#16개 0,1 입력
        for i in range(16):
            self.__lst[i]=int(input(i))
        x.m()
    def m(self):
        ip=''
        pg=0
        while ip!='c':
            ip = input('')
            if ip=='a':
                if pg<7:
                    pg+=1
            elif ip=='b':
                if pg>0:
                    pg-=1
            if pg==1:#선택된 이진수들
                print("Selected")
                x.sel()
            elif pg==2:#그룹핑(단일항)
                print("Grouping")
                x.group()
            elif pg==3:#1차 머징(2개항)
                print("Frist Merging")
                self.__g_1=x.merge1(self.__g0,self.__g1,self.__g_1)
                self.__g_2=x.merge1(self.__g1,self.__g2,self.__g_2)
                self.__g_3=x.merge1(self.__g2,self.__g3,self.__g_3)
                self.__g_4=x.merge1(self.__g3,self.__g4,self.__g_4)
            elif pg==4:#2차머징(4개항)
                print("Second Merging")
                self.__g__1=x.merge2(self.__g_1,self.__g_2,self.__g__1)
                x.prn(self.__g__1)
                self.__g__2=x.merge2(self.__g_2,self.__g_3,self.__g__2)
                x.prn(self.__g__2)
                self.__g__3=x.merge2(self.__g_3,self.__g_4,self.__g__3)
                x.prn(self.__g__3)
            elif pg==5:#pi탐색
                print("EPI")
                x.find_pi()
                x.make_pi()
            elif pg==6:#회로식
                print("finding hidden")
                self.__table=[]
                self.__st=[]
                self.__mt=[]
                x.make_table(self.__pi_a_i)#__table에 __g__[][4]에들 넣기 + st에__g__[0,1,2,3]넣기
                count1=x.set_table()#__mt만들기 mt 100변환 + x카운팅 
                count2=x.prn_table(count1)#mt100 x로 프린팅 epi[x]프린팅 + idx반환
            elif pg==7:#논리식 도출
                count3=x.find_epi(count2)
                x.finish(count2, count3)
    def sel(self):#t선택된 이진수들 저장,출력
        self.__lst_v=[]
        self.__lst_k=[]
        for i in range(16):
            if self.__lst[i]==1:
                self.__lst_v.append(self.__dic[i])
                self.__lst_k.append(i)
        for i in range(len(self.__lst_k)):
            print(self.__lst_k[i],self.__lst_v[i])
    def group(self):#1의 갯수에 따라 그룹화
        self.__g0=[]
        self.__g1=[]
        self.__g2=[]
        self.__g3=[]
        self.__g4=[]
        for i in range(len(self.__lst_v)):#count함수를 이용해 1의 갯수 파악 후 저장,출력
            a=self.__lst_v[i].count('1')
            if a==0:
                self.__g0.append([self.__lst_k[i], self.__lst_v[i]])
            elif a==1:
                self.__g1.append([self.__lst_k[i], self.__lst_v[i]])
            elif a==2:
                self.__g2.append([self.__lst_k[i], self.__lst_v[i]])
            elif a==3:
                self.__g3.append([self.__lst_k[i], self.__lst_v[i]])
            elif a==4:
                self.__g4.append([self.__lst_k[i], self.__lst_v[i]])
        print(self.__g0)
        print(self.__g1)
        print(self.__g2)
        print(self.__g3)
        print(self.__g4)
        for i in range(len(self.__g0)):#이후 pi탐색을 위한 수집
            if self.__g0[i] not in self.__pi_a:
                self.__pi_a.append(self.__g0[i])
        for i in range(len(self.__g1)):
            if self.__g1[i] not in self.__pi_a:
                self.__pi_a.append(self.__g1[i])
        for i in range(len(self.__g2)):
            if self.__g2[i] not in self.__pi_a:
                self.__pi_a.append(self.__g2[i])
        for i in range(len(self.__g3)):
            if self.__g3[i] not in self.__pi_a:
                self.__pi_a.append(self.__g3[i])
        for i in range(len(self.__g4)):
            if self.__g4[i] not in self.__pi_a:
                self.__pi_a.append(self.__g4[i])
    def merge1(self,g1=[],g2=[],g_=[]):#1차 머징 후 출력
        g_=[]
        for j in range(len(g1)):
            for k in range(len(g2)):
                count=0
                lst1=[]
                lst2=[]
                lst3=[]
                for l in range(4):
                    lst1.append(int(g1[j][1][l]))
                    lst2.append(int(g2[k][1][l]))
                    if lst1[l]==lst2[l]:
                        count+=1
                        lst3.append(lst1[l])
                    else :
                        lst3.append('-')
                if count==3:
                    g_.append([g1[j][0],g2[k][0], lst3])
                    if g1[j] not in self.__pi:#pi수집
                        self.__pi.append(g1[j])
                    if g2[k] not in self.__pi:
                        self.__pi.append(g2[k])
        for i in range(len(g_)):
            if g_[i] not in self.__pi_a:#선택된 pi수집
                self.__pi_a.append(g_[i])
        for i in range(len(g_)):
            print(g_[i])
        print('')
        return g_
    def merge2(self,g_1,g_2,g__):#2차 머징
        g__=[]
        for j in range(len(g_1)):
            for k in range(len(g_2)):
                count=0
                lst1=[]
                lst2=[]
                lst3=[]
                for l in range(4):
                    lst1.append(g_1[j][2][l])
                    lst2.append(g_2[k][2][l])
                    if lst1[l]==lst2[l]:
                        count+=1
                        lst3.append(lst1[l])
                    else :
                        lst3.append('-')
                if count==3:
                    g__.append([g_1[j][0],g_1[j][1],g_2[k][0],g_2[k][1], lst3]) 
                    if g_1[j] not in self.__pi:#pi수집
                        self.__pi.append(g_1[j])
                    if g_2[k] not in self.__pi:
                        self.__pi.append(g_2[k])
        return g__
    def prn(self,g__):#2차 머징 결과 출력
        x.overlap(g__)
        for i in range(len(g__)):
            print(g__[i])
        print('')
    def overlap(self,g__):#2차 머징 중복 확인
        lst=[]
        for i in range(len(g__)):
            lst3=g__[i][4]
            for j in range(len(g__)):
                if g__[j][4]==lst3:
                    lst.append(j)
        del lst[::2]
        lst.sort()
        lst2=lst[::-2]
        for i in lst2:
            if i < len(g__):
                del g__[i]
        for i in range(len(g__)):
            if g__[i] not in self.__pi_a:#선택된pi수집
                self.__pi_a.append(g__[i])
    def find_pi(self):#모은 pi에서 선택된 pi들 탐색후 출력
        for i in range(len(self.__pi)):
            if self.__pi[i] in self.__pi_a:
                self.__pi_a.remove(self.__pi[i])
        print("")
        for i in range(len(self.__pi_a)):
            print(self.__pi_a[i])
        print("")
    def make_pi(self):
        self.__pi_a_i=[]
        for i in range(len(self.__pi_a)):
            self.__pi_a_i.append(self.__pi_a[i])
    def make_table(self,g__):#표 만들기
        for i in range(len(g__)):
            lst=[]
            if len(g__[i])==2:
                for j in range(1):
                    lst.append(g__[i][j])
                    if g__[i][j] not in self.__table:
                        self.__table.append(g__[i][j])
            if len(g__[i])==3:
                for j in range(2):
                    lst.append(g__[i][j])
                    if g__[i][j] not in self.__table:
                        self.__table.append(g__[i][j])
            if len(g__[i])==5:
                for j in range(4):
                    lst.append(g__[i][j])
                    if g__[i][j] not in self.__table:
                        self.__table.append(g__[i][j])
            self.__st.append(lst)#표의 좌측 내용 삽입
        self.__table.sort()#표 상단 정렬
    def set_table(self):
        lst=list(self.__table)
        for i in range(len(self.__st)):
            lst=list(self.__table)
            for j in range(len(self.__st[i])):
                if self.__st[i][j] in lst:#표 좌측 십진수 모음에 있는 수는 100으로 바꾸기
                    lst[lst.index(self.__st[i][j])]=100
            self.__mt.append(lst)#표 내용 만들기
        count=[0]*len(self.__mt[0])
        for i in range(len(self.__mt)):
            for j in range(len(self.__mt[i])):
                if self.__mt[i][j]==100:#100인 위치 확인
                    count[j]+=1#각 위치에 100이 몇개인지 카운트 (새로줄 100개수 확인)
        return count#세로줄에 하나뿐인epi은 count가 1
    def prn_table(self,count):#표 출력
        idx=[]
        print(['','','',''],"'",self.__table,"'")
        for i in range(len(self.__st)):
            lst=[]
            for j in range(len(self.__mt[i])):
                if self.__mt[i][j]==100:#표 내용이 100이면 체크
                    lst.append("X")
                else :
                    lst.append(" ")
                if count[j]==1 and self.__mt[i][j]==100:#새로줄에 100이 혼자면 대괄호
                    lst[j]="[x]"
                    if i not in idx:
                        idx.append(i)#마지막epi선택
            print(self.__st[i],lst) 
        return idx#최종 epi인덱스 
    def find_epi(self,idx):#숨겨진 epi탐색
        count=[]
        count2=[]
        for i in idx:#마지막 선택된 epi중
            for j in range(len(self.__mt[i])):
                if self.__mt[i][j]==100:#X표 있는 새로줄 인덱스 마다 카운팅
                    count.append(j)
        count.sort()#정렬
        for i in count:#X새로줄 십진수 추가 
            count2.append(self.__table[i])
        check=0
        hid=[]
        for i in range(len(self.__st)):#줄마다
            check=0
            for j in range(len(self.__st[i])):#추가된 십진수 있으면 카운팅
                if self.__st[i][j] in count2:
                    check+=1
            if check==0:#만약 카운팅이 안된 epi가 있다면 추가
                hid.append(i)
        return hid#숨겨진 epi인덱스
    def finish(self,idx,hid):#epi와숨겨진epi인덱스를 받아서
        print("epi")
        for i in idx:
            print(self.__st[i])
        print("hidden epi")
        for i in hid:
            print(self.__st[i])
        dydl=idx+hid#더하고
        last_lst=[]
        for i in dydl:#abcd로 변경
            if len(self.__pi_a[i])==3:
                for j in range(4):
                    if j==0:
                        if self.__pi_a[i][2][j]==1:
                            last_lst.append('A')
                        elif self.__pi_a[i][2][j]==0:
                            last_lst.append('A`')
                    elif j==1:
                        if self.__pi_a[i][2][j]==1:
                            last_lst.append('B')
                        elif self.__pi_a[i][2][j]==0:
                            last_lst.append('B`')
                    elif j==2:
                        if self.__pi_a[i][2][j]==1:
                            last_lst.append('C')
                        elif self.__pi_a[i][2][j]==0:
                            last_lst.append('C`')
                    elif j==3:
                        if self.__pi_a[i][2][j]==1:
                            last_lst.append('D')
                        elif self.__pi_a[i][2][j]==0:
                            last_lst.append('D`')
                last_lst.append('+')
            if len(self.__pi_a[i])==5:
                for j in range(4):
                    if j==0:
                        if self.__pi_a[i][4][j]==1:
                            last_lst.append('A')
                        elif self.__pi_a[i][4][j]==0:
                            last_lst.append('A`')
                    elif j==1:
                        if self.__pi_a[i][4][j]==1:
                            last_lst.append('B')
                        elif self.__pi_a[i][4][j]==0:
                            last_lst.append('B`')
                    elif j==2:
                        if self.__pi_a[i][4][j]==1:
                            last_lst.append('C')
                        elif self.__pi_a[i][4][j]==0:
                            last_lst.append('C`')
                    elif j==3:
                        if self.__pi_a[i][4][j]==1:
                            last_lst.append('D')
                        elif self.__pi_a[i][4][j]==0:
                            last_lst.append('D`')
                last_lst.append('+')
        last_lst.pop()#마지막+제거
        print("answer")
        print("f(x)=",last_lst)#출력
x=NM()#생성
x.main()#호출