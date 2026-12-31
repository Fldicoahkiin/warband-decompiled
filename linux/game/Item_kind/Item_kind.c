// Item_kind::Item_kind()  Linux 0xede9a0

/* Item_kind::Item_kind() */

void __thiscall Item_kind::Item_kind(Item_kind *this)

{
  ulong uVar1;
  long lVar2;
  rglString *this_00;
  undefined8 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  rglString::rglString((rglString *)this);
                    /* try { // try from 00ede9c1 to 00ede9c5 has its CatchHandler @ 00edeb0f */
  rglString::rglString((rglString *)(this + 0x98));
                    /* try { // try from 00ede9d1 to 00ede9d5 has its CatchHandler @ 00edeb19 */
  rglString::rglString((rglString *)(this + 0x130));
  this_00 = (rglString *)(this + 0x2b0);
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  lVar2 = 0xf;
  while( true ) {
                    /* try { // try from 00edea1a to 00edea1e has its CatchHandler @ 00edeb14 */
    rglString::rglString(this_00);
    lVar2 = lVar2 + -1;
    if (lVar2 == -1) break;
    this_00 = this_00 + 0xa0;
  }
  *(undefined4 *)(this + 0xd10) = 0;
  *(undefined8 *)(this + 0xd18) = 0;
  *(undefined4 *)(this + 0xd20) = 0;
  *(undefined4 *)(this + 0x228) = 0x3f800000;
  *(undefined8 *)(this + 0xcb0) = 0;
  *(undefined8 *)(this + 0x218) = *(undefined8 *)(this + 0x210);
  *(undefined4 *)(this + 0xcc0) = 10;
  *(undefined8 *)(this + 0xcc8) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0xd00) = 0x3f800000;
  *(undefined4 *)(this + 0xd08) = 0x3f800000;
  *(undefined4 *)(this + 0xd04) = 100;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x230) = 0;
  *(undefined8 *)(this + 0x2a8) = 0;
  puVar3 = (undefined8 *)((ulong)(this + 0x238) & 0xfffffffffffffff8);
  for (uVar1 = (ulong)(((int)this - (int)(undefined8 *)((ulong)(this + 0x238) & 0xfffffffffffffff8))
                       + 0x2b0U >> 3); uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + (ulong)bVar4 * -2 + 1;
  }
  return;
}

