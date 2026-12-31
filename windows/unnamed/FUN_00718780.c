// FUN_00718780  Windows 0x718780

uint FUN_00718780(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  uVar1 = param_1[2];
  uVar2 = 0;
  if (0 < (int)uVar1) {
    puVar3 = (uint *)param_1[1];
    do {
      uVar2 = uVar2 + 1;
      if (uVar2 == uVar1) {
        iVar4 = *param_1;
      }
      else {
        iVar4 = 0x200;
      }
      if ((*puVar3 <= param_2) && (param_2 < iVar4 + *puVar3)) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      puVar3 = puVar3 + 1;
    } while ((int)uVar2 < (int)uVar1);
  }
  return uVar2 & 0xffffff00;
}

