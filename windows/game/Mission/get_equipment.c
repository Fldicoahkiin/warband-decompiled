// Mission::get_equipment(int, int, int, int, int*, bool, bool&)  Windows 0x506060

int * FUN_00506060(int *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                  char param_7,undefined1 *param_8)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_8 [2];
  
  iVar1 = param_6;
  *param_8 = 0;
  if (((param_4 & (&DAT_0085f3a8)[param_3 * 2]) == 0) &&
     (((((param_4 & 0x200) == 0 || (((&DAT_0085f3a8)[param_3 * 2] & 0x10) == 0)) ||
       (iVar3 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + (param_2 * 0x1f9 + param_3) * 8)
       , iVar3 < 0)) || ((*(uint *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x80000000) == 0)))) {
    param_3 = param_2 * 0x1f9 + param_3;
    iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
    *param_1 = *(int *)(iVar1 + 0xf68 + param_3 * 8);
    param_1[1] = *(int *)(iVar1 + 0xf6c + param_3 * 8);
    *param_8 = 1;
    return param_1;
  }
  iVar3 = 0;
  *param_1 = -1;
  param_1[1] = 0;
  do {
    if (param_5 <= iVar3) {
      return param_1;
    }
    local_8[0] = *(int *)(iVar1 + iVar3 * 4);
    local_8[1] = 0;
    if ((-1 < local_8[0]) && (cVar2 = FUN_004fd440(local_8,&param_3), cVar2 != '\0')) {
      *param_1 = *(int *)(iVar1 + iVar3 * 4);
      param_1[1] = 0;
      FUN_004a58e0(0);
      if (param_7 != '\0') {
        *(undefined4 *)(iVar1 + iVar3 * 4) = 0xffffffff;
      }
    }
    iVar3 = iVar3 + 1;
  } while (*param_1 == -1);
  return param_1;
}

