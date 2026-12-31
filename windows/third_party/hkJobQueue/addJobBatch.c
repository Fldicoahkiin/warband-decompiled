// hkJobQueue::addJobBatch(hkArrayBase<hkJob*> const&, hkJobQueue::JobPriority)  Windows 0x759420

void FUN_00759420(int *param_1,int param_2)

{
  int *this;
  undefined8 uVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_164;
  undefined1 local_160 [348];
  
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar5 = "TtAddJobBatch";
    uVar1 = rdtsc();
    puVar5[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar5 + 3;
  }
  iVar3 = FUN_00758be0(local_160);
  local_164 = 0;
  if (0 < param_1[1]) {
    do {
      puVar5 = *(undefined4 **)(*param_1 + local_164 * 4);
      iVar4 = FUN_00758d70(puVar5);
      iVar7 = *(int *)(iVar3 + 0x3c + iVar4 * 0x14);
      this = (int *)(iVar3 + 0x38 + iVar4 * 0x14);
      if (param_2 == 0) {
        if (iVar7 <= this[4]) {
          if (iVar7 == 0) {
            iVar7 = 8;
          }
          else {
            iVar7 = iVar7 * 2;
          }
          FUN_00759ed0(this,iVar7);
        }
        if (this[2] == 0) {
          this[2] = this[1];
        }
        this[2] = this[2] + -1;
        puVar6 = (undefined4 *)(this[2] * 0x80 + *this);
        for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        this[4] = this[4] + 1;
      }
      else {
        if (iVar7 <= this[4]) {
          if (iVar7 == 0) {
            iVar7 = 8;
          }
          else {
            iVar7 = iVar7 * 2;
          }
          FUN_00759ed0(this,iVar7);
        }
        if (this[3] == this[1]) {
          this[3] = 0;
        }
        puVar6 = (undefined4 *)(this[3] * 0x80 + *this);
        for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        this[3] = this[3] + 1;
        this[4] = this[4] + 1;
      }
      FUN_00758e70(iVar4,iVar3);
      local_164 = local_164 + 1;
    } while (local_164 < param_1[1]);
  }
  FUN_00758c00(iVar3);
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar5 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    puVar5[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar5 + 3;
  }
  return;
}

