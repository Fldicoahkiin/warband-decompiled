// FUN_00544f50  Windows 0x544f50

void __thiscall FUN_00544f50(int param_1,void *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *this;
  
  pcVar2 = (char *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0));
  if ((*pcVar2 != '\0') || (pcVar1 = (char *)FUN_004a5860(pcVar2 + 0x1b4), pcVar1 == (char *)0x0)) {
    pcVar1 = pcVar2 + 4;
  }
  this = (undefined4 *)((int)param_2 + 0x90);
  FUN_00452fb0(this,(undefined4 *)pcVar1);
  if (*(int *)(param_1 + 0x14) != 0) {
    this = (undefined4 *)(param_1 + 8);
  }
  FUN_00452fb0(param_2,this);
  *(undefined4 *)((int)param_2 + 0x120) = *(undefined4 *)(pcVar2 + 0x2c8);
  *(float *)((int)param_2 + 0x124) =
       (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2] -
                                 *(int *)(param_1 + 0x1439c)) -
                                 (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] <
                                       *(uint *)(param_1 + 0x14398)),
                                 (&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2] -
                                 *(uint *)(param_1 + 0x14398)) / (float10)100000.0);
  return;
}

