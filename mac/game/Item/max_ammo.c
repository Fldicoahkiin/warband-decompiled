// Item::max_ammo() const  macOS 0x1008db542

int FUN_1008db542(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar2 = 0;
  if (-1 < (long)*param_1) {
    iVar1 = *(int *)(DAT_1028261e8 + 0xcf4 + (long)*param_1 * 0xd28);
    if (iVar1 != 0) {
      if ((param_1[1] & 0xff000000U) == 0x2a000000) {
        fVar4 = (float)_floorf();
        iVar3 = (int)fVar4 + (uint)(0.5 < (float)iVar1 * 0.13 - fVar4);
        iVar2 = 1;
        if (0 < iVar3) {
          iVar2 = iVar3;
        }
        iVar2 = iVar2 + iVar1;
      }
      else {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

