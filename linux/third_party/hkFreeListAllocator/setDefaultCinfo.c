// hkFreeListAllocator::setDefaultCinfo(hkFreeListAllocator::Cinfo&)  Linux 0x110b180

/* hkFreeListAllocator::setDefaultCinfo(hkFreeListAllocator::Cinfo&) */

void hkFreeListAllocator::setDefaultCinfo(Cinfo *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar5 = 0x2000;
  uVar4 = 0x200;
  Cinfo::add(param_1,0x200,0x80,0x4000);
  Cinfo::add(param_1,0x100,0x20,0x4000);
  Cinfo::add(param_1,0,8,0x100);
  Cinfo::add(param_1,0x280,0x80,0x4000);
  do {
    if (uVar4 < 0x100) {
      uVar2 = uVar4 & 0xffffffffffffffe0;
      if (uVar4 < 0x81) {
        uVar2 = uVar4;
      }
LAB_0110b250:
      uVar6 = 0x1000;
      if (0xfff < uVar5) {
        uVar6 = uVar5;
      }
      if (uVar2 < 0x40) goto LAB_0110b204;
      uVar3 = 0xffffffffffffffe0;
      uVar7 = 0x20;
    }
    else {
      uVar2 = uVar4 & 0xffffffffffffffc0;
      if (uVar2 != 0) goto LAB_0110b250;
      uVar6 = 0x1000;
LAB_0110b204:
      uVar3 = 0xfffffffffffffff0;
      uVar7 = 0x10;
    }
    uVar3 = (uVar7 - 1) + uVar2 & uVar3;
    iVar1 = Cinfo::findInfoIndex(param_1,uVar3);
    if (iVar1 < 0) {
      Cinfo::add(param_1,uVar3,uVar7,uVar6);
    }
    uVar4 = uVar4 - 0x10;
    uVar5 = uVar5 - 0x100;
    if (uVar4 == 0) {
      return;
    }
  } while( true );
}

