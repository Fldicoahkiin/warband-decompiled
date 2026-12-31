// FUN_004773e0  Windows 0x4773e0

uint __thiscall FUN_004773e0(void *this,uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1;
  uVar4 = 0;
  *(undefined4 *)
   (*(int *)(*(int *)((int)this + 0x1c) + (param_1 >> 4) * 4) + 4 + (param_1 & 0xf) * 0x2108) = 0;
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 != 0) {
    uVar4 = *(int *)((int)this + 0x14) - iVar1 >> 2;
  }
  puVar2 = *(uint **)((int)this + 0x10);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
    *puVar2 = param_1;
    *(uint **)((int)this + 0x10) = puVar2 + 1;
  }
  else {
    FUN_00438900(puVar2,1,&param_1);
  }
  uVar4 = *(int *)this - 1;
  if (uVar4 == uVar3) {
    uVar4 = *(int *)((int)this + 4) - 1;
    *(undefined4 *)this = 0;
    if (-1 < (int)uVar4) {
      while (*(int *)(*(int *)(*(int *)((int)this + 0x1c) + (uVar4 >> 4) * 4) + 4 +
                     (uVar4 & 0xf) * 0x2108) == 0) {
        uVar4 = uVar4 - 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
      uVar4 = uVar4 + 1;
      *(uint *)this = uVar4;
    }
  }
  return uVar4;
}

