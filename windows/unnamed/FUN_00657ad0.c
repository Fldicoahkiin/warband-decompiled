// FUN_00657ad0  Windows 0x657ad0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00657ad0(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar7;
  bool bVar8;
  undefined4 local_101c;
  undefined4 uStack_1018;
  undefined4 uStack_1014;
  undefined4 uStack_1010;
  undefined4 uStack_100c;
  undefined4 uStack_1008;
  undefined4 uStack_1004;
  undefined4 local_1000;
  undefined4 local_ffc;
  undefined4 local_ff8;
  undefined4 local_ff4;
  undefined4 local_ff0;
  byte local_fec [2008];
  char acStack_814 [2060];
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x657ada;
  pvVar3 = GetCurrentProcess();
  iVar7 = 0;
  if (0 < param_2) {
    do {
      uVar2 = *(undefined4 *)(param_1 + iVar7 * 4);
      local_ffc = 0;
      local_ff8 = 0;
      local_ff4 = 0;
      local_fec[0] = '\0';
      local_fec[1] = '\0';
      local_fec[2] = '\0';
      local_fec[3] = '\0';
      local_1000 = 0x18;
      local_ff0 = 0x7e8;
      local_101c = 0;
      iVar4 = (*DAT_02dad2f0)(pvVar3,uVar2,&local_101c,&local_1000);
      if (iVar4 == 0) {
        if (DAT_02dad308 == '\0') {
          (*param_3)("**************************************************************\n* Cannot find symbol for an address\n* Either debug information was not found or your version of\n* dbghelp.dll may be too old to understand the debug format.\n* See the comments in hkStackTracer::hkStackTracer()\n* e:\\release\\20090704_031520\\Source\\Common/Base/Memory/StackTracer/Impl/hkStackTracerWin32.cxx\n**************************************************************\n"
                     ,param_4);
          DAT_02dad308 = '\x01';
        }
        local_fec[0] = '(';
        local_fec[1] = 'u';
        local_fec[2] = 'n';
        local_fec[3] = 'k';
        local_fec[4] = 'n';
        local_fec[5] = 'o';
        local_fec[6] = 'w';
        local_fec[7] = 'n';
        local_fec[8] = 0x29;
        local_fec[9] = 0;
      }
      else {
        pcVar6 = "WinMain";
        pbVar5 = local_fec;
        do {
          bVar1 = *pbVar5;
          bVar8 = bVar1 < (byte)*pcVar6;
          if (bVar1 != *pcVar6) {
LAB_00657bb7:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00657bbc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar8 = bVar1 < (byte)pcVar6[1];
          if (bVar1 != pcVar6[1]) goto LAB_00657bb7;
          pbVar5 = pbVar5 + 2;
          pcVar6 = pcVar6 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_00657bbc:
        if (iVar4 == 0) break;
      }
      uStack_1014 = 0;
      uStack_1010 = 0;
      uStack_100c = 0;
      uStack_1008 = 0;
      uStack_1004 = 0;
      uStack_1018 = 0x18;
      (*DAT_02dad2e0)(pvVar3,uVar2,0,&local_101c,&uStack_1018);
      __snprintf(acStack_814,0x800,"%s(%i):\'%s\'\n",unaff_EBX,unaff_EBP,&local_1000);
      (*pcStack_8)(acStack_814,param_4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  (*param_3)("-------------------------------------------------------------------\n\n",param_4);
  return;
}

