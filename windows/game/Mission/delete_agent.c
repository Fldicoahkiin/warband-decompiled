// Mission::delete_agent(int, bool const&)  Windows 0x477a80

void __thiscall FUN_00477a80(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_230;
  int local_22c;
  undefined1 local_228 [552];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + (param_2 >> 4) * 4) + (param_2 & 0xf) * 0x6200;
  if (*(int *)(iVar2 + 0x868) != 0) {
    FUN_004f2b30(iVar2,0,0);
  }
  if ((*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (param_2 >> 4) * 4) + 0x6b0 +
               (param_2 & 0xf) * 0x6200) != 0) && (DAT_00a6f3a8 != 0)) {
    uVar3 = FUN_0073d1d0();
    FUN_004277e0(uVar3);
    FUN_00644830(*(undefined4 **)
                  (*(int *)(*(int *)(param_1 + 0x20) + (param_2 >> 4) * 4) + 0x6b0 +
                  (param_2 & 0xf) * 0x6200));
    *(undefined4 *)
     (*(int *)(*(int *)(param_1 + 0x20) + (param_2 >> 4) * 4) + 0x6b0 + (param_2 & 0xf) * 0x6200) =
         0;
  }
  iVar2 = (param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (param_2 >> 4) * 4);
  if (*(int *)(iVar2 + 0x61ac) != 0) {
    FUN_00474910(*(undefined4 *)(iVar2 + 0x61ac),param_1 + 0x56a78);
    *(undefined4 *)(iVar2 + 25000) = 0;
    *(undefined4 *)(iVar2 + 0x61a4) = 0;
    *(undefined4 *)(iVar2 + 0x61ac) = 0;
  }
  if (((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) && (*param_3 != '\0')) {
    FUN_0047d160();
    FUN_004804f0(local_228,&param_2);
    FUN_0048b710(local_228);
  }
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    if (0 < DAT_00dd842c) {
      iVar2 = 0;
      do {
        local_230 = DAT_00dd842c * param_2 + iVar2;
        local_22c = 0;
        FUN_00491b80(&local_22c,&local_230);
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_00dd842c);
    }
  }
  else if (DAT_00dd8048 == 1) {
    local_22c = *(int *)(param_1 + 4) * DAT_00dd842c;
    local_230 = 0;
    FUN_00485430(&local_230,&local_22c);
    iVar2 = 0;
    if (0 < DAT_00dd842c) {
      do {
        local_230 = DAT_00dd842c * param_2 + iVar2;
        local_22c = 0;
        FUN_00478970(&local_22c,&local_230);
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_00dd842c);
    }
  }
  iVar4 = (param_2 & 0xf) * 0x6200;
  iVar1 = (param_2 >> 4) * 4;
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + iVar1) + 0x38 + iVar4);
  if ((-1 < iVar2) && ((&DAT_00de9004)[iVar2 * 0x4084] == param_2)) {
    (&DAT_00de9004)[iVar2 * 0x4084] = 0xffffffff;
    (&DAT_00de9008)[*(int *)(*(int *)(*(int *)(param_1 + 0x20) + iVar1) + 0x38 + iVar4) * 0x10210] =
         0;
  }
  FUN_00477330((void *)(param_1 + 4),param_2);
  if (*(uint *)(param_1 + 0x94) == param_2) {
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x50920) = 0;
    *(undefined4 *)(param_1 + 0x50924) = 0;
    *(undefined4 *)(param_1 + 0x56928) = 0;
    *(undefined4 *)(param_1 + 0x5692c) = 0;
  }
  return;
}

