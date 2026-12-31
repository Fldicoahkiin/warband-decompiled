// hkFreeListAllocator::setFixedSizeCinfo(unsigned long, hkFreeListAllocator::Cinfo&)  Linux 0x110b080

/* hkFreeListAllocator::setFixedSizeCinfo(unsigned long, hkFreeListAllocator::Cinfo&) */

void hkFreeListAllocator::setFixedSizeCinfo(ulong param_1,Cinfo *param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = 0x200;
  *(ulong *)param_2 = param_1;
  Cinfo::add(param_2,0x200,0x80,param_1);
  Cinfo::add(param_2,0x100,0x20,param_1);
  Cinfo::add(param_2,0,8,param_1);
  Cinfo::add(param_2,0x280,0x80,param_1);
  do {
    if (uVar4 < 0x100) {
      uVar3 = uVar4;
      if (uVar4 < 0x81) goto LAB_0110b0f4;
      uVar3 = uVar4 & 0xffffffffffffffe0;
      uVar2 = 0xffffffffffffffe0;
      uVar5 = 0x20;
    }
    else {
      uVar3 = uVar4 & 0xffffffffffffffc0;
LAB_0110b0f4:
      uVar2 = (ulong)(-(uint)(uVar3 < 0x40) & 0x10) - 0x20;
      uVar5 = (-(ulong)(uVar3 < 0x40) & 0xfffffffffffffff0) + 0x20;
    }
    uVar2 = (uVar3 - 1) + uVar5 & uVar2;
    iVar1 = Cinfo::findInfoIndex(param_2,uVar2);
    if (iVar1 < 0) {
      Cinfo::add(param_2,uVar2,uVar5,param_1);
    }
    uVar4 = uVar4 - 0x10;
    if (uVar4 == 0) {
      return;
    }
  } while( true );
}

