// process_directx_call(directx_thread_call const&, bool&)  Windows 0x5fb000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005fb000(undefined4 *param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char unaff_DI;
  int iVar4;
  
  iVar4 = 0;
  if ((_DAT_02dabdc8 & 1) == 0) {
    _DAT_02dabdc8 = _DAT_02dabdc8 | 1;
    FUN_00452e40((undefined4 *)&DAT_02dabd38);
    _atexit(FUN_007bd5a0);
  }
  switch(*param_1) {
  case 0:
    iVar4 = FUN_00594c50();
    *param_2 = 0;
    break;
  case 1:
    iVar4 = FUN_00594e20();
    break;
  case 2:
    iVar4 = FUN_00402230();
    if (-1 < iVar4) {
      return iVar4;
    }
    FUN_00453000("unable to initialize 3d environment!");
    break;
  case 3:
    iVar4 = FUN_00586f80();
    if (iVar4 < 0) {
      FUN_00453000("unable to initialize effect!");
    }
    *param_2 = 0;
    break;
  default:
    FUN_00455da0("unhandled directx_call_type!?",unaff_DI);
    return 0;
  case 5:
    FUN_00454b80(param_1[0x27],&DAT_0086c134);
    return 0;
  case 6:
    FUN_004551b0();
    return 0;
  case 7:
    FUN_00454990();
    *param_2 = 0;
    return 0;
  case 8:
    uVar3 = FUN_00452f30(param_1[0x25]);
    cVar1 = FUN_0056f560(uVar3);
    if (cVar1 == '\0') {
      FUN_00453000("unable to take screenshot!");
      return 0;
    }
    return 0;
  case 9:
    FUN_0042bb10();
    *param_2 = 0;
    return 0;
  case 10:
    FUN_0043dbc0(DAT_008b84b4);
    *param_2 = 0;
    return 0;
  case 0xb:
    FUN_0043e550();
    *param_2 = 0;
    return 0;
  case 0xc:
    FUN_00596b50();
    *param_2 = 0;
    return 0;
  case 0xd:
    SetCursor((HCURSOR)0x0);
    FUN_0056ff40(param_1[0x27] == 1);
    return 0;
  case 0xf:
    FUN_005179b0();
    return 0;
  case 0x10:
    FUN_005690b0(param_1[0x26]);
    return 0;
  case 0x11:
    goto switchD_005fb03a_caseD_11;
  }
  if (iVar4 < 0) {
    pcVar2 = (char *)FUN_00452f30();
    FUN_00455da0(pcVar2,unaff_DI);
  }
switchD_005fb03a_caseD_11:
  return iVar4;
}

