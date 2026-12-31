// TurkceEkler::ekle_ait(rglString const&)  Linux 0xeab8a0

/* TurkceEkler::ekle_ait(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_ait(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  TurkceEkler aTStack_518 [160];
  TurkceEkler local_478 [160];
  rglString local_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sonHarf(aTStack_518,param_1);
                    /* try { // try from 00eab8d7 to 00eab8db has its CatchHandler @ 00eabb3f */
  sonUnlu(local_478,param_1);
                    /* try { // try from 00eab8df to 00eab8e3 has its CatchHandler @ 00eabb3a */
  rglString::rglString((rglString *)this);
                    /* try { // try from 00eab8ec to 00eab922 has its CatchHandler @ 00eabb35 */
  cVar1 = harfUnluInce((rglString *)local_478);
  if (cVar1 == '\0') {
                    /* try { // try from 00eab9d8 to 00eab9f9 has its CatchHandler @ 00eabb35 */
    cVar1 = harfUnluDuz((rglString *)local_478);
    if (cVar1 == '\0') {
      rglString::rglString(local_1f8,"u");
    }
    else {
      rglString::rglString(local_1f8,(rglString *)i_);
    }
                    /* try { // try from 00eaba00 to 00eaba04 has its CatchHandler @ 00eabb44 */
    rglString::operator=((rglString *)this,local_1f8);
    rglString::~rglString(local_1f8);
                    /* try { // try from 00eaba1a to 00eaba1e has its CatchHandler @ 00eabb35 */
    rglString::rglString(local_158,"n");
                    /* try { // try from 00eaba35 to 00eaba39 has its CatchHandler @ 00eabb46 */
    rglString::operator+(local_b8,(rglString *)this,local_158);
                    /* try { // try from 00eaba40 to 00eaba44 has its CatchHandler @ 00eabb58 */
    rglString::operator=((rglString *)this,local_b8);
    rglString::~rglString(local_b8);
    rglString::~rglString(local_158);
                    /* try { // try from 00eaba5d to 00eabadc has its CatchHandler @ 00eabb35 */
    uVar2 = harfUnlu((rglString *)aTStack_518);
    if ((char)uVar2 == '\0') goto LAB_00eaba66;
    rglString::rglString(local_b8,"n");
                    /* try { // try from 00eabae3 to 00eabaf2 has its CatchHandler @ 00eabafd */
    rglString::append(local_b8,(rglString *)this);
    rglString::operator=((rglString *)this,local_b8);
  }
  else {
    cVar1 = harfUnluDuz((rglString *)local_478);
    if (cVar1 == '\0') {
      rglString::rglString(local_3d8,(rglString *)u_);
    }
    else {
      rglString::rglString(local_3d8,"i");
    }
                    /* try { // try from 00eab929 to 00eab92d has its CatchHandler @ 00eabb68 */
    rglString::operator=((rglString *)this,local_3d8);
    rglString::~rglString(local_3d8);
                    /* try { // try from 00eab943 to 00eab947 has its CatchHandler @ 00eabb35 */
    rglString::rglString(local_338,"n");
                    /* try { // try from 00eab95b to 00eab95f has its CatchHandler @ 00eabb6a */
    rglString::operator+(local_298,(rglString *)this,local_338);
                    /* try { // try from 00eab96b to 00eab96f has its CatchHandler @ 00eabb7c */
    rglString::operator=((rglString *)this,local_298);
    rglString::~rglString(local_298);
    rglString::~rglString(local_338);
                    /* try { // try from 00eab98d to 00eab9ae has its CatchHandler @ 00eabb35 */
    uVar2 = harfUnlu((rglString *)aTStack_518);
    if ((char)uVar2 == '\0') goto LAB_00eaba66;
    rglString::rglString(local_b8,"n");
                    /* try { // try from 00eab9b5 to 00eab9c4 has its CatchHandler @ 00eabb33 */
    rglString::append(local_b8,(rglString *)this);
    rglString::operator=((rglString *)this,local_b8);
  }
  rglString::~rglString(local_b8);
LAB_00eaba66:
  rglString::~rglString((rglString *)local_478);
  rglString::~rglString((rglString *)aTStack_518);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

