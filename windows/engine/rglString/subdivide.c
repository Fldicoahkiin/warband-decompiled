// rglString::subdivide(char const&, int&) const  Windows 0x454720

uint * __thiscall FUN_00454720(int param_1,char *param_2,uint *param_3)

{
  size_t sVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint *puStack_98;
  int local_94;
  undefined1 auStack_90 [4];
  undefined1 *puStack_8c;
  undefined1 auStack_80 [128];
  
  puVar5 = (uint *)0x0;
  iVar6 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      if (*(char *)(*(int *)(param_1 + 4) + iVar2) == *param_2) {
        iVar6 = iVar6 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  uVar7 = iVar6 + 1;
  *param_3 = uVar7;
  uVar4 = -(uint)((int)((ulonglong)uVar7 * 0x90 >> 0x20) != 0) | (uint)((ulonglong)uVar7 * 0x90);
  local_94 = param_1;
  puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
  if (puVar3 != (uint *)0x0) {
    puVar5 = puVar3 + 1;
    *puVar3 = uVar7;
    puVar3 = puVar5;
    for (; -1 < iVar6; iVar6 = iVar6 + -1) {
      puVar3[1] = (uint)(puVar3 + 4);
      puVar3[2] = 0x80;
      puVar3[3] = 0;
      *(undefined1 *)(puVar3 + 4) = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 0x24;
    }
  }
  iStack_9c = 0;
  iStack_a0 = 0;
  iStack_a4 = 0;
  puStack_98 = puVar5;
  if (0 < *(int *)(param_1 + 0xc)) {
    puVar3 = puVar5 + 1;
    do {
      if (*(char *)(iStack_a4 + *(int *)(param_1 + 4)) == *param_2) {
        puVar5 = (uint *)FUN_00453c40(auStack_90,&iStack_9c,&iStack_a4);
        sVar1 = puVar5[3];
        FUN_00452d90(sVar1);
        if (sVar1 != 0) {
          _memcpy((void *)*puVar3,(void *)puVar5[1],sVar1);
        }
        puVar3[2] = sVar1;
        if (*puVar3 != 0) {
          *(undefined1 *)(*puVar3 + sVar1) = 0;
        }
        puVar3[-1] = *puVar5;
        if (puStack_8c != auStack_80) {
          _free(puStack_8c);
        }
        iStack_a0 = iStack_a0 + 1;
        puVar3 = puVar3 + 0x24;
        iStack_9c = iStack_a4 + 1;
        puVar5 = puStack_98;
        param_1 = local_94;
      }
      iStack_a4 = iStack_a4 + 1;
    } while (iStack_a4 < *(int *)(param_1 + 0xc));
  }
  iVar6 = iStack_a0;
  puVar3 = (uint *)FUN_00453c40(auStack_90,&iStack_9c,param_1 + 0xc);
  sVar1 = puVar3[3];
  puVar8 = puVar5 + iVar6 * 0x24;
  FUN_00452d90(sVar1);
  if (sVar1 != 0) {
    _memcpy((void *)puVar8[1],(void *)puVar3[1],sVar1);
  }
  puVar8[3] = sVar1;
  if (puVar8[1] != 0) {
    *(undefined1 *)(puVar8[1] + sVar1) = 0;
  }
  *puVar8 = *puVar3;
  if (puStack_8c != auStack_80) {
    _free(puStack_8c);
  }
  return puVar5;
}

