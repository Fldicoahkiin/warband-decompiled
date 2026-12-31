// rglWindow_manager::update_ping_samples_mesh()  Windows 0x462860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00462860(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0xfb70) != '\0') {
    iVar3 = FUN_00419ab0();
    FUN_00419c10((void *)(param_1 + 0xfb78),iVar3);
    FUN_0040a580();
    if (*(int *)(param_1 + 0xfe04) != 1) {
      *(undefined4 *)(param_1 + 0xfe04) = 1;
      *(undefined1 *)(param_1 + 0xfeed) = 0;
    }
    if (*(int *)(param_1 + 0xfddc) != 1) {
      *(undefined4 *)(param_1 + 0xfddc) = 1;
      *(undefined1 *)(param_1 + 0xfeed) = 0;
    }
    fVar2 = 1.0 / ((_DAT_0085f0b8 + 1.0) * 300.0);
    local_38 = -1.4216438e-13;
    local_34 = 0.125 / (float)DAT_0085f744;
    local_3c = _DAT_0085f740;
    local_28 = 0;
    local_24 = 0;
    local_30 = 0x3f47ae14;
    local_2c = 0x3ee66666;
    local_20 = 0.145;
    local_1c = 0.095;
    local_10 = _DAT_0085f740;
    local_c = _DAT_0085f73c;
    local_8 = 0xbc23d70a;
    FUN_004207f0(&local_10,&local_20,&local_30,&local_28,&local_38);
    iVar3 = *(int *)(param_1 + 0xfb6c);
    iVar5 = 0;
    if (0 < DAT_0085f744) {
      do {
        iVar3 = iVar3 % DAT_0085f744;
        iVar4 = iVar3 + -1;
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        if (iVar4 == *(int *)(param_1 + 0xfb6c) + -1) {
          iVar4 = 0;
        }
        local_30 = 0x3ad1b717;
        local_28 = 0xff00ff00;
        fVar1 = local_3c + local_34;
        local_c = _DAT_0085f73c + (float)*(int *)(param_1 + 0xfb08 + iVar3 * 4) * fVar2 * 0.075;
        local_8 = 0;
        local_20 = local_3c;
        local_38 = (float)*(int *)(param_1 + 0xfb08 + iVar4 * 4) * fVar2;
        local_1c = local_38 * 0.075 + _DAT_0085f73c;
        local_18 = 0;
        local_10 = fVar1;
        FUN_00420ff0(&local_20,&local_10,&local_28,&local_30);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + 1;
        local_3c = fVar1;
      } while (iVar5 < DAT_0085f744);
    }
    *(undefined1 *)(param_1 + 0xfde4) = 1;
    *(undefined1 *)(param_1 + 0xfe0c) = 1;
  }
  return;
}

