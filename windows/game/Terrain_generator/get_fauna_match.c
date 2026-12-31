// Terrain_generator::get_fauna_match(int const&, int const&, int const&)  Windows 0x4ff400

float10 FUN_004ff400(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1 * 0xa8 + DAT_008b8574;
  iVar1 = *param_3;
  if ((iVar1 == 0) && ((*(uint *)(iVar2 + 0x90) & 0x400000) == 0)) {
    return (float10)0;
  }
  if (iVar1 == 1) {
    if (((*(uint *)(iVar2 + 0x90) & 0x400000) != 0) || ((*(uint *)(iVar2 + 0x90) & 0x480000) != 0))
    goto LAB_004ff57e;
  }
  if (((((iVar1 != 2) || ((*(uint *)(iVar2 + 0x90) & 0x80000) != 0)) &&
       ((iVar1 != 3 || ((*(uint *)(iVar2 + 0x90) & 0x2000000) != 0)))) &&
      ((((iVar1 = *param_2, iVar1 != 2 || ((*(uint *)(iVar2 + 0x90) & 8) != 0)) &&
        (((iVar1 != 10 || ((*(uint *)(iVar2 + 0x90) & 0x800) != 0)) &&
         ((iVar1 != 4 || ((*(uint *)(iVar2 + 0x90) & 0x10) != 0)))))) &&
       (((iVar1 != 0xc || ((*(uint *)(iVar2 + 0x90) & 0x1000) != 0)) &&
        ((iVar1 != 5 || ((*(uint *)(iVar2 + 0x90) & 0x20) != 0)))))))) &&
     ((((iVar1 != 0xd || ((*(uint *)(iVar2 + 0x90) & 0x2000) != 0)) &&
       ((iVar1 != 3 || ((*(uint *)(iVar2 + 0x90) & 4) != 0)))) &&
      (((iVar1 != 0xb || ((*(uint *)(iVar2 + 0x90) & 0x400) != 0)) &&
       ((((byte)iVar1 & 7) != 7 || ((*(uint *)(iVar2 + 0x90) & 4) != 0)))))))) {
    return (float10)1;
  }
LAB_004ff57e:
  return (float10)0;
}

