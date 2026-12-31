// hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo()  Windows 0x742760

void __fastcall FUN_00742760(int *param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  int iVar3;
  
  if (((uint)param_1[2] >> 0x1e & 1) == 0) {
    iVar3 = 0;
    if (0 < param_1[1]) {
      do {
        puVar1 = *(undefined4 **)(*param_1 + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          pvVar2 = TlsGetValue(DAT_02dad240);
          if (*(int *)((int)pvVar2 + 0x94) < *(int *)((int)pvVar2 + 0x34)) {
            *(int *)((int)pvVar2 + 0x94) = *(int *)((int)pvVar2 + 0x94) + 1;
            *puVar1 = *(undefined4 *)((int)pvVar2 + 0x90);
            *(undefined4 **)((int)pvVar2 + 0x90) = puVar1;
          }
          else {
            FUN_00645620(0xb,puVar1,0x20);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[1]);
    }
    iVar3 = 0;
    if (0 < param_1[4]) {
      do {
        puVar1 = *(undefined4 **)(param_1[3] + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00742760();
          pvVar2 = TlsGetValue(DAT_02dad240);
          if (*(int *)((int)pvVar2 + 0x4c) < *(int *)((int)pvVar2 + 0x34)) {
            *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + 1;
            *puVar1 = *(undefined4 *)((int)pvVar2 + 0x48);
            *(undefined4 **)((int)pvVar2 + 0x48) = puVar1;
          }
          else {
            FUN_00645620(2,puVar1,0xd);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[4]);
    }
  }
  iVar3 = param_1[5];
  if (-1 < iVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],iVar3 * 4,0x18);
  }
  iVar3 = param_1[2];
  if (-1 < iVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*param_1,iVar3 * 4,0x18);
  }
  return;
}

