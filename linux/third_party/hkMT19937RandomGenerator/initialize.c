// hkMT19937RandomGenerator::initialize(unsigned int)  Linux 0x1123da0

/* hkMT19937RandomGenerator::initialize(unsigned int) */

void __thiscall hkMT19937RandomGenerator::initialize(hkMT19937RandomGenerator *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  
  puVar3 = *(uint **)(this + 8);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x9c0);
    *(uint **)(this + 8) = puVar3;
  }
  *puVar3 = param_1;
  lVar5 = 0;
  iVar2 = 1;
  do {
    uVar1 = *(uint *)(*(long *)(this + 8) + lVar5);
    iVar4 = (uVar1 >> 0x1e ^ uVar1) * 0x6c078965 + iVar2;
    iVar2 = iVar2 + 1;
    *(int *)(*(long *)(this + 8) + 4 + lVar5) = iVar4;
    lVar5 = lVar5 + 4;
  } while (iVar2 != 0x270);
  *(undefined2 *)this = 0;
  return;
}

