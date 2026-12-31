// FUN_10084ee90  macOS 0x10084ee90

ulong FUN_10084ee90(undefined4 param_1,undefined8 *param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 local_268 [28];
  undefined1 local_24c [2];
  undefined2 local_24a;
  undefined8 local_248;
  undefined1 local_240 [4];
  undefined1 local_23c [4];
  undefined1 local_238 [520];
  long local_30;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  switch(param_1) {
  case 1:
    FUN_10080bb40(param_3,param_2);
    break;
  case 2:
    FUN_10080bff0(param_3,param_2,1);
    break;
  case 3:
    FUN_10080bd60(param_3,local_23c);
    *(undefined1 *)param_2 = local_23c[0];
    break;
  case 4:
    FUN_10080bd60(param_3,local_240);
    *(undefined1 *)param_2 = local_240[0];
    break;
  case 5:
    FUN_10080bd00(param_3,param_2);
    break;
  case 6:
    FUN_10080bd30(param_3,param_2);
    break;
  case 7:
    FUN_10080bd60(param_3,param_2);
    break;
  case 8:
    FUN_10080bd90(param_3,param_2);
    break;
  case 9:
    FUN_10080bf90(param_3,param_2);
    break;
  case 10:
    FUN_10080bfc0(param_3,param_2);
    break;
  case 0xb:
    uVar5 = param_3;
    goto LAB_10084f1df;
  case 0xc:
  case 0xd:
    uVar5 = FUN_10080bdc0(param_3,param_2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 4));
    uVar5 = FUN_10080bdc0(uVar5,param_2 + 1);
    param_2 = (undefined8 *)((long)param_2 + 0xc);
    goto LAB_10084f1df;
  case 0xe:
  case 0xf:
    FUN_10080c4d0(param_2,0,0x30);
    uVar5 = FUN_10080bdc0(param_3,param_2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 4));
    FUN_10080bdc0(uVar5,param_2 + 1);
    uVar5 = FUN_10080bdc0(param_3,param_2 + 2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x14));
    FUN_10080bdc0(uVar5,param_2 + 3);
    uVar5 = FUN_10080bdc0(param_3,param_2 + 4);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x24));
    param_2 = param_2 + 5;
    goto LAB_10084f1df;
  case 0x10:
    uVar5 = FUN_10080bdc0(param_3,param_2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 4));
    FUN_10080bdc0(uVar5,param_2 + 1);
    uVar5 = FUN_10080bdc0(param_3,param_2 + 2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x14));
    uVar5 = FUN_10080bdc0(uVar5,param_2 + 3);
    FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x1c));
    uVar5 = FUN_10080bdc0(param_3,param_2 + 4);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x24));
    FUN_10080bdc0(uVar5,param_2 + 5);
    *(undefined4 *)((long)param_2 + 0x2c) = 0;
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    break;
  case 0x11:
    uVar5 = FUN_10080bdc0(param_3,param_2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 4));
    uVar5 = FUN_10080bdc0(uVar5,param_2 + 1);
    FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0xc));
    uVar5 = FUN_10080bdc0(param_3,param_2 + 2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x14));
    uVar5 = FUN_10080bdc0(uVar5,param_2 + 3);
    FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x1c));
    uVar5 = FUN_10080bdc0(param_3,param_2 + 4);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x24));
    uVar5 = FUN_10080bdc0(uVar5,param_2 + 5);
    FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x2c));
    uVar5 = FUN_10080bdc0(param_3,param_2 + 6);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x34));
    uVar5 = FUN_10080bdc0(uVar5,param_2 + 7);
    param_2 = (undefined8 *)((long)param_2 + 0x3c);
LAB_10084f1df:
    FUN_10080bdc0(uVar5,param_2);
    break;
  case 0x12:
    uVar5 = FUN_10080bdc0(param_3,param_2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 4));
    FUN_10080bdc0(uVar5,param_2 + 1);
    uVar5 = FUN_10080bdc0(param_3,param_2 + 2);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x14));
    FUN_10080bdc0(uVar5,param_2 + 3);
    uVar5 = FUN_10080bdc0(param_3,param_2 + 4);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x24));
    FUN_10080bdc0(uVar5,param_2 + 5);
    uVar5 = FUN_10080bdc0(param_3,param_2 + 6);
    uVar5 = FUN_10080bdc0(uVar5,(undefined2 *)((long)param_2 + 0x34));
    FUN_10080bdc0(uVar5,param_2 + 7);
    *(undefined4 *)((long)param_2 + 0x2c) = 0;
    *(undefined4 *)((long)param_2 + 0x1c) = 0;
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)((long)param_2 + 0x3c) = 0x3f800000;
    break;
  default:
    FUN_1007f0e10(local_268,local_238,0x200);
    uVar5 = FUN_1008177c0(local_268,"Class member unknown / unhandled: ");
    FUN_100817820(uVar5,param_1);
    iVar4 = FUN_100812210(0x19fca9ad,local_238,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Serialize/Xml/hkXmlObjectReader.cpp"
                          ,0x118);
    if (iVar4 != 0) {
      pcVar1 = (code *)swi(3);
      uVar6 = (*pcVar1)();
      return uVar6;
    }
    FUN_1007f0eb0(local_268);
    break;
  case 0x1e:
    FUN_10080bfc0(param_3,&local_248);
    *param_2 = local_248;
    break;
  case 0x20:
    FUN_10080bdc0(param_3,local_24c);
    *(undefined2 *)param_2 = local_24a;
  }
  cVar3 = FUN_10080bb20(param_3);
  if (*(long *)puVar2 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (ulong)(cVar3 == '\0');
}

