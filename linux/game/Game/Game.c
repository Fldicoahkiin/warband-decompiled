// Game::Game()  Linux 0xf08e50

/* Game::Game() */

void __thiscall Game::Game(Game *this)

{
  undefined8 uVar1;
  Game *pGVar2;
  long lVar3;
  rglString *this_00;
  Game *pGVar4;
  rglString *this_01;
  float fVar5;
  
  rglString::rglString((rglString *)(this + 8));
                    /* try { // try from 00f08e7c to 00f08e80 has its CatchHandler @ 00f09773 */
  rglString::rglString((rglString *)(this + 0xa8));
  pGVar4 = this + 0x1e0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  lVar3 = 8;
  do {
                    /* try { // try from 00f08ec3 to 00f08ec7 has its CatchHandler @ 00f09958 */
    rglString::rglString((rglString *)pGVar4);
    lVar3 = lVar3 + -1;
    pGVar4 = pGVar4 + 0x98;
  } while (lVar3 != -1);
                    /* try { // try from 00f08ee8 to 00f08eec has its CatchHandler @ 00f09953 */
  rglString::rglString((rglString *)(this + 0x780));
  pGVar4 = this + 0x870;
  *(undefined8 *)(this + 0x818) = 0;
  *(undefined8 *)(this + 0x820) = 0;
  *(undefined8 *)(this + 0x828) = 0;
  *(undefined8 *)(this + 0x838) = 0;
  *(undefined8 *)(this + 0x840) = 0;
  *(undefined8 *)(this + 0x848) = 0;
  *(undefined8 *)(this + 0x850) = 0;
  *(undefined8 *)(this + 0x858) = 0;
  *(undefined8 *)(this + 0x860) = 0;
  *(undefined4 *)(this + 0x830) = 0;
  *(undefined4 *)(this + 0x834) = 0;
  *(undefined4 *)(this + 0x86c) = 0;
  *(undefined4 *)(this + 0x868) = 0;
  *(undefined8 *)(this + 0x14130) = 0;
  *(undefined8 *)(this + 0x14138) = 0;
  *(undefined8 *)(this + 0x14140) = 0;
  *(undefined8 *)(this + 0x14148) = 0;
  *(undefined8 *)(this + 0x14150) = 0;
  *(undefined8 *)(this + 0x14158) = 0;
  do {
    *(undefined4 *)pGVar4 = 0xffffffff;
    *(undefined4 *)(pGVar4 + 4) = 0xffffffff;
    pGVar4 = pGVar4 + 8;
  } while (this + 0x14128 != pGVar4);
  *(undefined4 *)(this + 0x14128) = 0;
  *(undefined4 *)(this + 0x1412c) = 0;
  *(undefined4 *)(this + 0x14160) = 0;
  *(undefined4 *)(this + 0x14164) = 0;
  *(undefined8 *)(this + 0x14180) = 0;
  *(undefined4 *)(this + 0x14188) = 1;
  *(undefined4 *)(this + 0x14178) = 0;
  *(undefined4 *)(this + 0x14190) = 0;
  *(undefined8 *)(this + 0x14198) = 0;
  *(undefined4 *)(this + 0x141a0) = 1;
  *(undefined8 *)(this + 0x14238) = 0;
  *(undefined8 *)(this + 0x14240) = 0;
  *(undefined8 *)(this + 0x14248) = 0;
                    /* try { // try from 00f0907c to 00f09080 has its CatchHandler @ 00f0994b */
  rglString::rglString((rglString *)(this + 0x14250));
  uVar1 = DAT_040ff1a8;
  *(undefined4 *)(this + 0x142e8) = 1;
  *(undefined4 *)(this + 0x142f8) = 1;
  *(undefined8 *)(this + 0x142f0) = uVar1;
  *(undefined8 *)(this + 0x14300) = uVar1;
                    /* try { // try from 00f090b9 to 00f090bd has its CatchHandler @ 00f09943 */
  rglString::rglString((rglString *)(this + 0x14310));
                    /* try { // try from 00f090cd to 00f090d1 has its CatchHandler @ 00f099a0 */
  rglString::rglString((rglString *)(this + 0x143a8));
  uVar1 = DAT_040ff1a8;
  *(undefined4 *)(this + 0x14488) = 1;
  *(undefined8 *)(this + 0x14490) = uVar1;
                    /* try { // try from 00f090f9 to 00f090fd has its CatchHandler @ 00f09960 */
  rglString::rglString((rglString *)(this + 0x144c0));
  pGVar4 = this + 0x1455c;
  do {
    *(undefined4 *)pGVar4 = 0;
    *(undefined4 *)(pGVar4 + 4) = 0x3f000000;
    pGVar2 = pGVar4 + 0x10;
    *(undefined4 *)(pGVar4 + 8) = 0;
    *(undefined4 *)(pGVar4 + 0xc) = 0;
    pGVar4 = pGVar2;
  } while (this + 0x1459c != pGVar2);
  pGVar4 = this + 0x145c8;
  lVar3 = 0x31;
  do {
                    /* try { // try from 00f09143 to 00f09147 has its CatchHandler @ 00f09968 */
    rglString::rglString((rglString *)pGVar4);
    lVar3 = lVar3 + -1;
    pGVar4 = pGVar4 + 0x98;
  } while (lVar3 != -1);
                    /* try { // try from 00f09168 to 00f0916c has its CatchHandler @ 00f0993b */
  rglString::rglString((rglString *)(this + 0x194f8));
                    /* try { // try from 00f0917c to 00f09180 has its CatchHandler @ 00f0978d */
  rglString::rglString((rglString *)(this + 0x19598));
  lVar3 = rgl_cur_msec;
  *(undefined4 *)(this + 0x19728) = 0;
  *(undefined8 *)(this + 0x19790) = 0;
  *(undefined8 *)(this + 0x19798) = 0;
  *(undefined8 *)(this + 0x197a0) = 0;
  *(long *)(this + 0x19730) = lVar3;
                    /* try { // try from 00f091c9 to 00f091cd has its CatchHandler @ 00f0977d */
  rglString::rglString((rglString *)(this + 0x197f8));
  this_00 = (rglString *)(this + 0x198b0);
  lVar3 = 4;
  this_01 = this_00;
  do {
                    /* try { // try from 00f091e0 to 00f091e4 has its CatchHandler @ 00f09785 */
    rglString::rglString(this_01);
    uVar1 = DAT_040ff1a8;
    lVar3 = lVar3 + -1;
    this_01 = this_01 + 0x98;
  } while (lVar3 != -1);
  *(undefined4 *)(this + 0x19bb0) = 1;
  this[0x194e8] = (Game)0x0;
  *(undefined4 *)this = 0xffffffff;
  *(undefined8 *)(this + 0x19bb8) = uVar1;
                    /* try { // try from 00f09226 to 00f0969f has its CatchHandler @ 00f09778 */
  rglString::operator=((rglString *)(this + 8),"");
  this[0xa4] = (Game)0x0;
  this[0x755] = (Game)0x0;
  *(undefined4 *)(this + 0x738) = 0;
  *(undefined4 *)(this + 0x73c) = 1;
  *(undefined4 *)(this + 0x744) = 0;
  this[0x748] = (Game)0x1;
  this[0x768] = (Game)0x0;
  *(undefined4 *)(this + 0x14444) = 0x3f800000;
  this[0x14308] = (Game)0x0;
  *(undefined4 *)(this + 0x1430c) = 1;
  *(undefined4 *)(this + 0x164e4) = 0;
  this[0x14440] = (Game)0x0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x14174) = 0;
  this[0x141e8] = (Game)0x0;
  *(undefined4 *)(this + 0x141f0) = 0xffffffff;
  *(undefined4 *)(this + 0x141ec) = 0xffffffff;
  *(undefined4 *)(this + 0x14558) = 0xffffffff;
  *(undefined4 *)(this + 0x14460) = 0;
  *(undefined4 *)(this + 0x778) = 1;
  *(undefined4 *)(this + 0x77c) = 1;
  *(undefined4 *)(this + 0x194ec) = 0;
  *(undefined4 *)(this + 0x194f0) = 0;
  *(undefined4 *)(this + 0x19634) = 0;
  *(undefined4 *)(this + 0x19630) = 0;
  *(undefined4 *)(this + 0x19638) = 0;
  *(undefined4 *)(this + 0x19654) = 0x3f800000;
  *(undefined8 *)(this + 0x19658) = 0;
  *(undefined4 *)(this + 0x197b0) = 0;
  *(undefined4 *)(this + 0x1963c) = 0;
  *(undefined4 *)(this + 0x19674) = 0;
  *(undefined4 *)(this + 0x19678) = 0;
  *(undefined4 *)(this + 0x19660) = 0xffffffff;
  *(undefined4 *)(this + 0x19664) = 0xffffffff;
  this[0x19670] = (Game)0x0;
  *(undefined4 *)(this + 0x19668) = 0xffffffff;
  *(undefined8 *)(this + 0x19798) = *(undefined8 *)(this + 0x19790);
  *(undefined4 *)(this + 0x1966c) = 0xffffffff;
  *(undefined4 *)(this + 0x19738) = 0;
  *(undefined4 *)(this + 0x1967c) = 0x40000000;
  *(undefined4 *)(this + 0x19684) = 0x40000000;
  *(undefined4 *)(this + 0x19680) = 0x40000000;
  *(undefined4 *)(this + 0x19688) = 0x3f800000;
  *(undefined4 *)(this + 0x19690) = 0x3f800000;
  *(undefined4 *)(this + 0x1968c) = 0x3f800000;
  *(undefined4 *)(this + 0x19694) = 0x3f800000;
  *(undefined4 *)(this + 0x1969c) = 0x3f800000;
  *(undefined4 *)(this + 0x196a0) = 0x3f800000;
  *(undefined4 *)(this + 0x196a4) = 0x3f800000;
  *(undefined4 *)(this + 0x196a8) = 0x3f800000;
  *(undefined4 *)(this + 0x19698) = 0x3f800000;
  *(undefined4 *)(this + 0x196b4) = 0;
  *(undefined4 *)(this + 0x196b0) = 0;
  *(undefined4 *)(this + 0x196b8) = 0x3f800000;
  *(undefined4 *)(this + 0x196bc) = 0;
  *(undefined4 *)(this + 0x196c0) = 0;
  *(undefined4 *)(this + 0x196c8) = 0;
  *(undefined4 *)(this + 0x196cc) = 0x3f800000;
  *(undefined4 *)(this + 0x196d0) = 0;
  *(undefined4 *)(this + 0x196d8) = 0;
  *(undefined4 *)(this + 0x196dc) = 0;
  *(undefined4 *)(this + 0x196e0) = 0x3f800000;
  *(undefined4 *)(this + 0x1978c) = 0xffffffff;
  *(undefined4 *)(this + 0x197a8) = 0;
  *(undefined4 *)(this + 0x197ac) = 0;
  *(undefined4 *)(this + 0x14468) = 0xffffffff;
  *(undefined4 *)(this + 0x1446c) = 0xffffffff;
  *(undefined4 *)(this + 0x14470) = 0;
  *(undefined4 *)(this + 0x14474) = 0;
  *(undefined4 *)(this + 0x14478) = 0;
  *(undefined4 *)(this + 0x1447c) = 0xffffffff;
  *(undefined4 *)(this + 0x14480) = 0xffffffff;
  *(undefined4 *)(this + 0x141b4) = 0;
  *(undefined4 *)(this + 0x141b8) = 0xfffe7960;
  *(undefined4 *)(this + 0x141bc) = 0xfffe7960;
  this[0x141c4] = (Game)0x0;
  *(undefined4 *)(this + 0x141c0) = 0;
  *(undefined4 *)(this + 0x141d0) = 0;
  *(undefined4 *)(this + 0x141d4) = 0;
  *(undefined4 *)(this + 0x141d8) = 0;
  *(undefined4 *)(this + 0x14458) = 0;
  *(undefined4 *)(this + 0x1445c) = 100;
  *(undefined4 *)(this + 0x14448) = 0xc1200000;
  *(undefined4 *)(this + 0x1444c) = 0;
  *(undefined4 *)(this + 0x14450) = 0;
  *(undefined4 *)(this + 0x14454) = 0;
  this[0x754] = (Game)0x0;
  *(undefined4 *)(this + 0x141cc) = 0x14;
  *(undefined4 *)(this + 0x141e4) = 0x3f800000;
  *(undefined4 *)(this + 0x76c) = 0;
  *(undefined4 *)(this + 0x770) = 0xffffffff;
  *(undefined4 *)(this + 0x19890) = 0xffffffff;
  *(undefined4 *)(this + 0x141e0) = 1;
  *(undefined4 *)(this + 0x144ac) = 0x3f000000;
  *(undefined4 *)(this + 0x144b0) = 0x3f000000;
  *(undefined4 *)(this + 0x144b4) = 0x42c80000;
  *(undefined4 *)(this + 0x144b8) = 0;
  fVar5 = (float)rgl_cur_msec;
  *(undefined4 *)(this + 0x197b4) = 0;
  *(undefined4 *)(this + 0x197b8) = 0;
  *(undefined4 *)(this + 0x197bc) = 0;
  *(undefined4 *)(this + 0x197c0) = 0;
  *(undefined4 *)(this + 0x197c4) = 0;
  *(undefined4 *)(this + 0x197c8) = 0;
  *(undefined4 *)(this + 0x14464) = 0xffffffff;
  *(undefined4 *)(this + 0x197cc) = 0xffffffff;
  *(undefined4 *)(this + 0x197f0) = 0;
  *(undefined4 *)(this + 0x197f4) = 0;
  *(undefined8 *)(this + 0x820) = *(undefined8 *)(this + 0x818);
  *(undefined4 *)(this + 0x197ec) = 0xffffffff;
  *(undefined4 *)(this + 0x198a8) = 0;
  *(undefined4 *)(this + 0x198ac) = 0;
  *(float *)(this + 0x144bc) = fVar5 / 100000.0;
  do {
    rglString::clear(this_00);
    this_00 = this_00 + 0x98;
    this[0x19ba8] = (Game)0x0;
  } while ((rglString *)(this + 0x19ba8) != this_00);
  *(undefined4 *)(this + 0x194f4) = 0;
  *(undefined4 *)(this + 0x19640) = 0x3f800000;
  *(undefined4 *)(this + 0x19644) = 0x3f800000;
  *(undefined4 *)(this + 0x19648) = 0x3f800000;
  *(undefined4 *)(this + 0x194ec) = 0;
  *(undefined4 *)(this + 0x194f0) = 0;
  *(undefined4 *)(this + 0x19634) = 0;
  uVar1 = (&rgl_cur_msec)[*(int *)(this + 0x142f8)];
  *(undefined4 *)(this + 0x19630) = 0;
  *(undefined4 *)(this + 0x19738) = 0;
  *(undefined4 *)(this + 0x19bc0) = 0xffffffff;
  *(undefined8 *)(this + 0x141f8) = 0;
  *(undefined8 *)(this + 0x141a8) = 0;
  *(undefined8 *)(this + 0x14300) = uVar1;
  *(undefined8 *)(this + 0x14208) = 0;
  *(undefined8 *)(this + 0x14218) = 0;
  *(undefined8 *)(this + 0x14228) = 0;
  return;
}

