// hkClass::writeSignature(hkStreamWriter*) const  macOS 0x10080e820

void FUN_10080e820(long param_1,undefined8 param_2)

{
  long lVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  size_t sVar10;
  ushort uVar11;
  long lVar12;
  int iVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char local_69;
  undefined1 local_50 [32];
  
  iVar13 = 0;
  FUN_100809d10(local_50,param_2,0);
  FUN_10080a280(local_50,*(undefined4 *)(param_1 + 0x14));
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar12 = 0;
    do {
      FUN_10080ced0(*(long *)(param_1 + 0x18) + lVar12,param_2);
      lVar12 = lVar12 + 0x28;
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(param_1 + 0x20));
  }
  FUN_10080a280(local_50);
  if (0 < *(int *)(param_1 + 0x30)) {
    lVar12 = 0;
    do {
      lVar8 = *(long *)(param_1 + 0x28);
      lVar1 = lVar8 + lVar12 * 0x28;
      pcVar4 = *(char **)(lVar8 + lVar12 * 0x28);
      lVar5 = *(long *)(lVar8 + 8 + lVar12 * 0x28);
      lVar6 = *(long *)(lVar8 + 0x10 + lVar12 * 0x28);
      cVar2 = *(char *)(lVar8 + 0x18 + lVar12 * 0x28);
      cVar15 = *(char *)(lVar8 + 0x19 + lVar12 * 0x28);
      sVar3 = *(short *)(lVar8 + 0x1a + lVar12 * 0x28);
      uVar11 = *(ushort *)(lVar8 + 0x1c + lVar12 * 0x28);
      if ((cVar2 == '\x18') || (cVar2 == '\x1f')) {
        lVar7 = FUN_1007fcbd0(cVar15);
        uVar11 = uVar11 ^ *(short *)(lVar7 + 0x10) << 3;
        cVar15 = '\0';
      }
      if ((uVar11 & 0x400) == 0) {
        cVar14 = '\0';
        cVar16 = cVar15;
        local_69 = cVar2;
      }
      else {
        uVar11 = uVar11 ^ 0x400;
        local_69 = '\x13';
        cVar16 = cVar2;
        cVar14 = cVar15;
      }
      if (((lVar5 != 0) && (*(char *)(lVar8 + 0x18 + lVar12 * 0x28) != '\x14')) &&
         (*(char *)(lVar8 + 0x19 + lVar12 * 0x28) != '\x14')) {
        for (lVar8 = FUN_1007fcdc0(lVar1); lVar8 != 0; lVar8 = *(long *)(lVar8 + 8)) {
          FUN_10080e820(lVar8,param_2);
        }
      }
      if (lVar6 != 0) {
        uVar9 = FUN_1007fcdd0(lVar1);
        FUN_10080ced0(uVar9,param_2);
      }
      sVar10 = _strlen(pcVar4);
      FUN_10080a3e0(local_50,pcVar4,sVar10 & 0xffffffff);
      FUN_100809ee0(local_50,local_69);
      FUN_100809ee0(local_50,cVar16);
      if (cVar14 != '\0') {
        FUN_100809ee0(local_50,cVar14);
      }
      FUN_100809ee0(local_50,(int)sVar3);
      FUN_100809ee0(local_50,(int)(short)uVar11);
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 < *(int *)(param_1 + 0x30));
  }
  FUN_10080a280(local_50);
  FUN_100809d90(local_50);
  return;
}

