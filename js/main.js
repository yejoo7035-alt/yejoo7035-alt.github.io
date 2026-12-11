// 1. 내 소개 (전공 · 시간표 · 취미) 데이터 및 슬라이더 제어
const myIntroItems = [
  {
    category: "전공",
    title: "국립군산대학교 컴퓨터정보공학과",
    html: `
      <p class="mb-4">
        프로그래밍 기초부터 자료구조, 웹 프로그래밍, 논리회로 설계까지 소프트웨어와 컴퓨터 시스템의 핵심 원리를 학습하고 있습니다.
      </p>
      <div class="flex flex-wrap gap-2">
        <span class="px-3 py-1 bg-slate-100 text-slate-700 text-xs font-semibold rounded-lg border border-slate-200">#C언어_프로그래밍</span>
        <span class="px-3 py-1 bg-slate-100 text-slate-700 text-xs font-semibold rounded-lg border border-slate-200">#Python_데이터분석</span>
        <span class="px-3 py-1 bg-slate-100 text-slate-700 text-xs font-semibold rounded-lg border border-slate-200">#HTML5_CSS3_JS</span>
        <span class="px-3 py-1 bg-slate-100 text-slate-700 text-xs font-semibold rounded-lg border border-slate-200">#논리회로설계</span>
      </div>
    `
  },
  {
    category: "시간표",
    title: "2026학년도 2학기 수강 시간표",
    html: `
      <div class="overflow-x-auto rounded-xl border border-slate-200">
        <table class="w-full text-center border-collapse text-[11px] sm:text-xs">
          <thead class="bg-slate-100 text-slate-700 font-bold border-b border-slate-200">
            <tr>
              <th class="py-2 px-1.5 border-r border-slate-200 w-14">시간</th>
              <th class="py-2 px-2 border-r border-slate-200 w-1/5">월</th>
              <th class="py-2 px-2 border-r border-slate-200 w-1/5">화</th>
              <th class="py-2 px-2 border-r border-slate-200 w-1/5">수</th>
              <th class="py-2 px-2 border-r border-slate-200 w-1/5">목</th>
              <th class="py-2 px-2 w-1/5">금</th>
            </tr>
          </thead>
          <tbody class="divide-y divide-slate-200">
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">09:00</td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-rose-100/80 text-rose-900 align-middle">
                <div class="font-bold">영어2</div>
                <div class="text-[10px] opacity-80 mt-0.5">인문관-1103</div>
              </td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-blue-100/80 text-blue-900 align-middle">
                <div class="font-bold">통계학입문</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-327</div>
              </td>
              <td class="p-1.5 border-r border-slate-200 bg-amber-100/80 text-amber-900 align-middle">
                <div class="font-bold">기초글쓰기</div>
                <div class="text-[10px] opacity-80 mt-0.5">인문관-1105</div>
              </td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5"></td>
            </tr>
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">10:00</td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5"></td>
            </tr>
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">11:00</td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-amber-100/80 text-amber-900 align-middle">
                <div class="font-bold">기초글쓰기</div>
                <div class="text-[10px] opacity-80 mt-0.5">인문관-1105</div>
              </td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5 border-r border-slate-200 bg-blue-100/80 text-blue-900 align-middle">
                <div class="font-bold">통계학입문</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-328</div>
              </td>
              <td class="p-1.5"></td>
            </tr>
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">12:00</td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5"></td>
            </tr>
            <tr class="bg-slate-50/40">
              <td class="py-2 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-400">13:00</td>
              <td class="p-1.5 border-r border-slate-200 text-slate-300">-</td>
              <td class="p-1.5 border-r border-slate-200 text-slate-300">-</td>
              <td class="p-1.5 border-r border-slate-200 text-slate-300">-</td>
              <td class="p-1.5 border-r border-slate-200 text-slate-300">-</td>
              <td class="p-1.5 text-slate-300">-</td>
            </tr>
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">14:00</td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-lime-100/80 text-lime-900 align-middle">
                <div class="font-bold">기초웹프로그래밍</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-302</div>
              </td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-teal-100/80 text-teal-900 align-middle">
                <div class="font-bold">python프로그래밍</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-302</div>
              </td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-lime-100/80 text-lime-900 align-middle">
                <div class="font-bold">기초웹프로그래밍</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-302</div>
              </td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-orange-100/80 text-orange-900 align-middle">
                <div class="font-bold">프로그래밍언어및실습(1)</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-302</div>
              </td>
              <td class="p-1.5"></td>
            </tr>
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">15:00</td>
              <td class="p-1.5"></td>
            </tr>
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">16:00</td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-teal-100/80 text-teal-900 align-middle">
                <div class="font-bold">python프로그래밍</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-302</div>
              </td>
              <td rowspan="2" class="p-1.5 border-r border-slate-200 bg-orange-100/80 text-orange-900 align-middle">
                <div class="font-bold">프로그래밍언어및실습(1)</div>
                <div class="text-[10px] opacity-80 mt-0.5">디지털정보관-302</div>
              </td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5"></td>
            </tr>
            <tr>
              <td class="py-2.5 px-1 font-medium bg-slate-50 border-r border-slate-200 text-slate-500">17:00</td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5 border-r border-slate-200"></td>
              <td class="p-1.5"></td>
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
      <div class="grid grid-cols-1 md:grid-cols-2 gap-5 items-center mt-1">
        <div class="relative rounded-xl overflow-hidden border border-slate-200 bg-slate-900 aspect-[4/3] shadow-sm">
          <!-- 축구 사진 경로 (assets/images/soccer.jpg) -->
          <img src="./assets/images/soccer.jpg" alt="야간 축구 팀 단체 사진" class="w-full h-full object-cover">
        </div>
        <div class="space-y-3">
          <span class="inline-block px-2.5 py-1 bg-emerald-50 text-emerald-700 border border-emerald-200 text-xs font-semibold rounded-lg">
            #축구 #팀워크 #체력관리
          </span>
          <h4 class="text-base sm:text-lg font-bold text-slate-900">
            그라운드 위에서 함께 뛰며 에너지를 얻습니다
          </h4>
          <p class="text-sm text-slate-600 leading-relaxed">
            코딩과 전공 공부로 지칠 때 팀원들과 함께 축구를 하며 스트레스를 해소합니다. 비가 오나 밤이 늦으나 함께 발을 맞추며 협동심과 끈기를 기르고 있습니다.
          </p>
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

  introTabs.forEach(function (tab, index) {
    if (index === currentIdx) {
      tab.className = "intro-tab px-3.5 py-1.5 text-xs sm:text-sm font-semibold rounded-lg transition-all cursor-pointer bg-white text-blue-600 shadow-sm";
    } else {
      tab.className = "intro-tab px-3.5 py-1.5 text-xs sm:text-sm font-semibold rounded-lg transition-all cursor-pointer text-slate-600 hover:text-slate-900";
    }
  });
}

prevBtn.addEventListener("click", function () {
  currentIdx = (currentIdx - 1 + myIntroItems.length) % myIntroItems.length;
  updateIntroView();
});

nextBtn.addEventListener("click", function () {
  currentIdx = (currentIdx + 1) % myIntroItems.length;
  updateIntroView();
});

introTabs.forEach(function (tab) {
  tab.addEventListener("click", function () {
    currentIdx = Number(tab.dataset.idx);
    updateIntroView();
  });
});

updateIntroView();

// 2. C언어 및 파이썬 카드 호버 시 클래스 토글 & 실제 비디오 재생 제어
const cardC = document.querySelector("#card-c");
const videoC = document.querySelector("#c-project-video");
const cardPython = document.querySelector("#card-python");

cardC.addEventListener("mouseenter", function () {
  cardC.classList.add("is-hovered");
  videoC.play().catch(function (err) {
    console.log("비디오 자동재생 안내:", err);
  });
});

cardC.addEventListener("mouseleave", function () {
  cardC.classList.remove("is-hovered");
  videoC.pause();
  videoC.currentTime = 0;
});

cardPython.addEventListener("mouseenter", function () {
  cardPython.classList.add("is-hovered");
});

cardPython.addEventListener("mouseleave", function () {
  cardPython.classList.remove("is-hovered");
});