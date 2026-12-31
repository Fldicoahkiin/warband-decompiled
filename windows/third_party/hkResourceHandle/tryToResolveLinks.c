// hkResourceHandle::tryToResolveLinks(hkResourceMap&)  Windows 0x659330

void __fastcall FUN_00659330(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int unaff_EBX;
  undefined4 *unaff_retaddr;
  undefined *puVar10;
  undefined1 uStack_22a;
  undefined1 uStack_229;
  int iStack_228;
  int local_224;
  int local_220;
  int local_21c;
  int iStack_218;
  int *piStack_214;
  int *local_210;
  undefined1 auStack_204 [516];
  
  local_224 = 0;
  local_220 = 0;
  local_21c = -0x80000000;
  local_210 = param_1;
  (**(code **)(*param_1 + 0x2c))(&local_224);
  iStack_218 = local_224 + -1;
  iVar4 = local_220;
  if (-1 < iStack_218) {
    local_21c = iStack_218 * 0x10;
    do {
      iVar2 = (**(code **)*unaff_retaddr)
                        (*(undefined4 *)(local_21c + iStack_228 + 4),auStack_204 + -0x2c);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_00656320();
        iVar4 = FUN_00654010();
        pcVar5 = (char *)FUN_00648ce0(&uStack_229,unaff_EBX);
        piVar1 = piStack_214;
        if ((*pcVar5 == '\0') && (unaff_EBX != iVar4)) {
          FUN_00651c90(auStack_204,0x200);
          uVar6 = FUN_00648ca0();
          puVar10 = &DAT_0083387c;
          uVar7 = FUN_00648ca0(&DAT_0083387c,uVar6);
          FUN_00651600("Class mismatch, cannot resolve link: ");
          FUN_00651600(uVar7);
          FUN_00651600(puVar10);
          FUN_00651600(uVar6);
          (**(code **)(*DAT_02dad2d0 + 0xc))
                    (1,0xf034ed21,auStack_204,".\\ResourceDatabase\\hkResourceHandle.cpp",0xf9);
          FUN_00651520();
        }
        else {
          iVar8 = (**(code **)(*piStack_214 + 0x18))();
          iVar4 = local_220;
          if (iVar2 == iVar8) break;
          piVar9 = (int *)FUN_006561c0(0);
          *piVar9 = iVar2;
          (**(code **)(*piVar1 + 0x28))(*puVar3);
        }
      }
      iStack_218 = iStack_218 + -1;
      local_21c = local_21c + -0x10;
      iVar4 = local_220;
    } while (-1 < iStack_218);
  }
  if (-1 < iVar4) {
    local_220 = iVar4;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_228,iVar4 << 4,0x18);
  }
  return;
}

