const myIntroItems = [
  {
    category: "전공",
    title: "국립군산대학교 컴퓨터정보공학과",
    html: `
      <p class="major-desc">파이썬과 c언어등등 컴퓨터 언어와, 영어나 수학같은 기초 학문과 컴퓨터의 구조등을 배우고있습니다.</p>
      <div class="tag-list">
        <span class="hash-tag">#C언어_프로그래밍</span>
        <span class="hash-tag">#Python_프로그래밍</span>
        <span class="hash-tag">#HTML5_CSS3_JS</span>
        <span class="hash-tag">#컴퓨터 개론</span>
      </div>
    `
  },
  {
    category: "시간표",
    title: "2026학년도 2학기 수강 시간표",
    html: `
      <div class="table-wrap">
        <table>
          <thead>
            <tr>
              <th class="time-col">시간</th>
              <th>월</th>
              <th>화</th>
              <th>수</th>
              <th>목</th>
              <th>금</th>
            </tr>
          </thead>
          <tbody>
            <tr>
              <td class="time-col">09:00</td>
              <td rowspan="2" class="sub-eng"><div class="sub-name">영어2</div><div class="sub-room">인문관-1103</div></td>
              <td rowspan="2" class="sub-stat"><div class="sub-name">통계학입문</div><div class="sub-room">디지털정보관-327</div></td>
              <td class="sub-write"><div class="sub-name">기초글쓰기</div><div class="sub-room">인문관-1105</div></td>
              <td></td>
              <td></td>
            </tr>
            <tr>
              <td class="time-col">10:00</td>
              <td></td>
              <td></td>
              <td></td>
            </tr>
            <tr>
              <td class="time-col">11:00</td>
              <td rowspan="2" class="sub-write"><div class="sub-name">기초글쓰기</div><div class="sub-room">인문관-1105</div></td>
              <td></td>
              <td></td>
              <td class="sub-stat"><div class="sub-name">통계학입문</div><div class="sub-room">디지털정보관-328</div></td>
              <td></td>
            </tr>
            <tr>
              <td class="time-col">12:00</td>
              <td></td>
              <td></td>
              <td></td>
              <td></td>
            </tr>
            <tr>
              <td class="time-col">13:00</td>
              <td>-</td><td>-</td><td>-</td><td>-</td><td>-</td>
            </tr>
            <tr>
              <td class="time-col">14:00</td>
              <td rowspan="2" class="sub-web"><div class="sub-name">기초웹프로그래밍</div><div class="sub-room">디지털정보관-302</div></td>
              <td rowspan="2" class="sub-py"><div class="sub-name">python프로그래밍</div><div class="sub-room">디지털정보관-302</div></td>
              <td rowspan="2" class="sub-web"><div class="sub-name">기초웹프로그래밍</div><div class="sub-room">디지털정보관-302</div></td>
              <td rowspan="2" class="sub-c"><div class="sub-name">프로그래밍언어및실습(1)</div><div class="sub-room">디지털정보관-302</div></td>
              <td></td>
            </tr>
            <tr>
              <td class="time-col">15:00</td>
              <td></td>
            </tr>
            <tr>
              <td class="time-col">16:00</td>
              <td rowspan="2" class="sub-py"><div class="sub-name">python프로그래밍</div><div class="sub-room">디지털정보관-302</div></td>
              <td rowspan="2" class="sub-c"><div class="sub-name">프로그래밍언어및실습(1)</div><div class="sub-room">디지털정보관-302</div></td>
              <td></td>
              <td></td>
              <td></td>
            </tr>
            <tr>
              <td class="time-col">17:00</td>
              <td></td>
              <td></td>
              <td></td>
            </tr>
          </tbody>
        </table>
      </div>
    `
  },
  {
    category: "취미",
    title: "취미: 축구 (Football)",
    html: `
      <div class="hobby-grid">
        <div class="hobby-img-box">
          <img src="./assets/images/soccer.jpg" alt="야간 축구 팀 단체 사진">
        </div>
        <div>
          <span class="badge-top badge-hobby">#축구 #팀워크 #체력관리</span>
          <h4 class="hobby-title">그라운드 위에서 함께 뛰며 에너지를 얻습니다</h4>
          <p class="hobby-desc"> 축구는 어릴적부터 해 온 취미이며 사실 저는 축구 말고도 운동들은 대부분 좋아합니다.</p>
        </div>
      </div>
    `
  }
];

let currentIdx = 0;
const introTag = document.querySelector("#intro-tag");
const introTitle = document.querySelector("#intro-title");
const introContent = document.querySelector("#intro-content");
const introTabs = document.querySelectorAll(".intro-tab");
const prevBtn = document.querySelector("#prev-btn");
const nextBtn = document.querySelector("#next-btn");

function updateIntroView() {
  const data = myIntroItems[currentIdx];
  introTag.textContent = `내 소개 ${currentIdx + 1} / ${myIntroItems.length} · ${data.category}`;
  introTitle.textContent = data.title;
  introContent.innerHTML = data.html;

  introTabs.forEach((tab, index) => {
    tab.classList.toggle("active", index === currentIdx);
  });
}

prevBtn.addEventListener("click", () => {
  currentIdx = (currentIdx - 1 + myIntroItems.length) % myIntroItems.length;
  updateIntroView();
});

nextBtn.addEventListener("click", () => {
  currentIdx = (currentIdx + 1) % myIntroItems.length;
  updateIntroView();
});

introTabs.forEach((tab) => {
  tab.addEventListener("click", () => {
    currentIdx = Number(tab.dataset.idx);
    updateIntroView();
  });
});

updateIntroView();

const cardC = document.querySelector("#card-c");
const videoC = document.querySelector("#c-project-video");
const cardPython = document.querySelector("#card-python");

cardC.addEventListener("mouseenter", () => {
  cardC.classList.add("is-hovered");
  videoC.play().catch(() => {});
});

cardC.addEventListener("mouseleave", () => {
  cardC.classList.remove("is-hovered");
  videoC.pause();
  videoC.currentTime = 0;
});

cardPython.addEventListener("mouseenter", () => {
  cardPython.classList.add("is-hovered");
});

cardPython.addEventListener("mouseleave", () => {
  cardPython.classList.remove("is-hovered");
});