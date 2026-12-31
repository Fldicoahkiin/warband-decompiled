// Network_manager::start_server()  Windows 0x486520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00486520(int param_1)

{
  int *piVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uintptr_t uVar6;
  int iVar7;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined4 *puStack_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 uStack_8e8;
  undefined1 *puStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined1 auStack_8c8 [4];
  undefined1 auStack_8c4 [4];
  undefined4 local_8c0;
  undefined4 local_8bc;
  undefined4 local_8b8;
  undefined2 local_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  undefined1 auStack_838 [2104];
  
  *(undefined1 *)(param_1 + 0x59) = 1;
  iVar7 = 0;
  local_8bc = 0;
  local_8b8 = CONCAT22(local_8b8._2_2_,DAT_0087c38c);
  iVar4 = FUN_004976c0();
  *(int *)(param_1 + 0x8c) = iVar4;
  if (iVar4 == 0) {
    return 0;
  }
  uStack_8dc = local_8b8;
  local_8c0 = 1;
  local_8b4 = 2;
  uStack_8e0 = 0x486583;
  uVar3 = Ordinal_9();
  local_8b8 = CONCAT22(uVar3,(undefined2)local_8b8);
  uStack_8e0 = 4;
  uStack_8a4 = local_8b8;
  puStack_8e4 = auStack_8c4;
  uStack_89c = uStack_8b0;
  uStack_8e8 = 4;
  uStack_8a0 = 0;
  uStack_898 = uStack_8ac;
  uStack_8f0 = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 4);
  uStack_8ec = 0xffff;
  uStack_8f4 = 0x4865c2;
  Ordinal_21();
  uStack_8fc = *(uint *)(*(int *)(param_1 + 0x8c) + 4);
  uStack_8f4 = 0x10;
  puStack_8f8 = &local_8b8;
  uStack_900 = 0x4865d9;
  Ordinal_2();
  uStack_900 = 0x7fffffff;
  Ordinal_13(*(undefined4 *)(*(int *)(param_1 + 0x8c) + 4));
  uStack_8f4 = 1;
  Ordinal_10(*(undefined4 *)(*(int *)(param_1 + 0x8c) + 4),0x8004667e,&uStack_8f4);
  puVar5 = (undefined1 *)(param_1 + 0x288);
  iVar4 = 10;
  do {
    *puVar5 = 0;
    puVar5 = puVar5 + 0x128;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined4 *)(param_1 + 0xe18) = 0;
  *(undefined8 *)(param_1 + 0xe20) = 0;
  if ((*(int *)(param_1 + 0x2c) != 0) &&
     (cVar2 = SteamGameServer_Init(0,DAT_0087c390,0,0,3,"1.174"), cVar2 == '\0')) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(PTR_vftable_008617a0 + 0x28))
              ("Steam server initialization failed, disabling anti cheat usage.\n");
    uStack_8fc = uStack_8fc & 0xffffff;
    uStack_900 = 0xffff0000;
    FUN_00452e60("Steam server initialization failed, disabling anti cheat usage.\n");
    FUN_00462a70(auStack_8c8,&uStack_900,(int)&uStack_8fc + 3);
    FUN_00452ed0();
  }
  FUN_0047bb30();
  FUN_0047a650();
  uStack_900 = 0;
  DAT_00dd9d8c = FUN_00479e50(&uStack_900,&uStack_8f4);
  uStack_900 = *(undefined4 *)(DAT_00dd9cc0 * 0x100 + 0x90 + DAT_00dd9cc8);
  iVar4 = DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8;
  puStack_8f8 = (undefined4 *)0x3;
  uStack_8dc = 0;
  uStack_8ec = 0;
  uStack_8e8 = 0;
  FUN_0047a7d0(&uStack_8ec,auStack_838,&uStack_8dc,&DAT_00dd9d8c,&puStack_8f8,auStack_8c8 + -0x10,
               iVar4,&uStack_900,iVar4 + 0x94,iVar4 + 0x98,-(uint)(DAT_008619b4 != 0) & DAT_00861900
               ,DAT_00861908);
  if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
    _DAT_00dd1084 = DAT_00dd9d8c >> 0x1f;
    DAT_00dd1080 = DAT_00dd9d8c;
    iVar4 = *(int *)(DAT_008b829c + 0xb7f8) * 0x1d8;
    piVar1 = (int *)(iVar4 + 0x1cc + DAT_008b8594);
    if (0 < *(int *)(iVar4 + 0x1cc + DAT_008b8594)) {
      do {
        FUN_00488440(0xfffffff1);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *piVar1);
    }
  }
  (&DAT_00de9018)[DAT_00dd9d8c * 0x4084] = 1;
  uVar6 = __beginthread(FUN_0047f050,0x40000,(void *)0x0);
  *(uintptr_t *)(param_1 + 0xa0) = uVar6;
  __beginthread(FUN_00485760,0x40000,(void *)0x0);
  return 1;
}

