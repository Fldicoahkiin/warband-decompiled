// Game::start_new()  Windows 0x5b6800

/* WARNING: Removing unreachable block (ram,0x005b705d) */
/* WARNING: Removing unreachable block (ram,0x005b6fc7) */
/* WARNING: Removing unreachable block (ram,0x005b6b8e) */
/* WARNING: Removing unreachable block (ram,0x005b6b0e) */
/* WARNING: Removing unreachable block (ram,0x005b6f9e) */
/* WARNING: Removing unreachable block (ram,0x005b7034) */
/* WARNING: Removing unreachable block (ram,0x005b70fe) */

void __fastcall FUN_005b6800(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 auStack_2f8 [144];
  undefined **ppuStack_268;
  int iStack_264;
  int iStack_260;
  undefined **local_25c;
  undefined4 local_1c8;
  undefined1 local_1c4;
  undefined4 local_1c0;
  undefined1 local_1bc;
  undefined1 uStack_130;
  undefined4 local_128;
  undefined1 local_124 [148];
  undefined1 local_90 [144];
  
  FUN_00452e40();
  FUN_00452e40();
  FUN_004deb20();
  uVar10 = FUN_006248a6();
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x140d8)) {
    do {
      DAT_008b84d4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      DAT_008b84d0 = (undefined4)uVar10;
      FUN_004fcfe0();
      uVar10 = CONCAT44(DAT_008b84d4,DAT_008b84d0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x140d8));
  }
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x140e4)) {
    do {
      DAT_008b84d4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      DAT_008b84d0 = (undefined4)uVar10;
      FUN_0057c990();
      uVar10 = CONCAT44(DAT_008b84d4,DAT_008b84d0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x140e4));
  }
  DAT_008b84d4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_008b84d0 = (undefined4)uVar10;
  uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0x14390) * 2];
  iVar8 = (&DAT_008b84cc)[*(int *)(param_1 + 0x14390) * 2];
  *(uint *)(param_1 + 0x14398) = uVar3 - 600000;
  *(uint *)(param_1 + 0x1439c) = iVar8 - (uint)(uVar3 < 600000);
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar3 = DAT_0085f3a0 >> 0x10;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(uint *)(param_1 + 4) = uVar3 & 0x7fff;
  *(undefined4 *)(param_1 + 0x198d0) = (&DAT_008b84c8)[*(int *)(param_1 + 0x198c8) * 2];
  *(undefined4 *)(param_1 + 0x198d4) = (&DAT_008b84cc)[*(int *)(param_1 + 0x198c8) * 2];
  if (DAT_008619a0 == 0) {
    piVar4 = &DAT_00dd9af0;
    do {
      iVar8 = *piVar4;
      piVar4 = piVar4 + 1;
      *(undefined4 *)(iVar8 + 8) = 0;
    } while ((int)piVar4 < 0xdd9b70);
  }
  *(undefined4 *)(param_1 + 0x143a0) = 0;
  *(undefined4 *)(param_1 + 0x143a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x143a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x143ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x143b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14458) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14124) = 0;
  local_25c = rglIO_Stream::vftable;
  FUN_00452e40();
  FUN_00452e40();
  local_1c4 = 0;
  local_1c0 = 0;
  local_124[0] = 1;
  local_128 = 0;
  local_1c8 = 0;
  local_1bc = 0;
  local_25c = rglInput_text_file_stream::vftable;
  uVar5 = FUN_00490fe0("parties.txt");
  cVar2 = FUN_00439d80(uVar5);
  if (cVar2 == '\0') {
    FUN_00455da0("Unable to open %s",uVar5);
  }
  (*(code *)local_25c[0x15])(local_90);
  (**(code **)(iStack_260 + 0x54))(local_124);
  (**(code **)(iStack_264 + 0x4c))(auStack_2f8);
  FUN_005b5340(&ppuStack_268,0);
  uVar3 = *(uint *)(param_1 + 0x6cc);
  uStack_130 = 1;
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar3 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 500 + (uVar3 & 0xf) * 0x5d28) =
       0x80;
  iVar8 = 0;
  if (0 < DAT_008b8590) {
    iVar11 = 0;
    do {
      iVar9 = iVar11 + DAT_008b858c;
      *(undefined4 *)(iVar9 + 0x134) = 0;
      *(undefined4 *)(iVar9 + 0x138) = 0;
      *(undefined4 *)(iVar9 + 0x13c) = 0;
      if (*(int *)(iVar9 + 0x1a4) != *(int *)(iVar9 + 0x1a8)) {
        *(int *)(iVar9 + 0x1a8) = *(int *)(iVar9 + 0x1a4);
      }
      iVar8 = iVar8 + 1;
      iVar11 = iVar11 + 0x1b0;
    } while (iVar8 < DAT_008b8590);
  }
  iVar8 = 0;
  if (0 < DAT_008b8558) {
    iVar9 = 0;
    iVar11 = DAT_008b8554;
    do {
      iVar1 = *(int *)(iVar9 + 0x1f8 + iVar11);
      if (iVar1 != *(int *)(iVar9 + 0x1fc + iVar11)) {
        *(int *)(iVar9 + 0x1fc + iVar11) = iVar1;
        iVar11 = DAT_008b8554;
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0xc38;
    } while (iVar8 < DAT_008b8558);
  }
  iVar8 = 0;
  DAT_0085f3a0 = 0x5fe88;
  if (0 < *(int *)(param_1 + 0x140f4)) {
    iVar11 = 0;
    do {
      if (iVar8 != 0) {
        FUN_00588140();
      }
      if ((*(uint *)(*(int *)(param_1 + 0x140f0) + 0x248 + iVar11) & 0x10) != 0) {
        FUN_00502c50(0xffffffff,0,0,0);
      }
      iVar9 = iVar11 + *(int *)(param_1 + 0x140f0);
      if ((*(uint *)(iVar11 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x8000) != 0) {
        FUN_0057e7e0(iVar9 + 0x5e0,iVar9 + 0x600);
      }
      iVar9 = iVar11 + *(int *)(param_1 + 0x140f0);
      uVar3 = *(uint *)(iVar9 + 0x248);
      if (((uVar3 & 0x400) == 0) || ((uVar3 & 0x1000000) == 0)) {
        if ((uVar3 & 0x4000000) == 0) {
          *(undefined4 *)(iVar9 + 0x2cc) = 0;
        }
        else {
          *(undefined4 *)(iVar9 + 0x2cc) = 1;
        }
      }
      else {
        *(undefined4 *)(iVar9 + 0x2cc) = 2;
      }
      iVar8 = iVar8 + 1;
      iVar11 = iVar11 + 0xfc8;
    } while (iVar8 < *(int *)(param_1 + 0x140f4));
  }
  FUN_00452e60("ui_group_1");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_2");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_3");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_4");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_5");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_6");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_7");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_8");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  FUN_00452e60("ui_group_9");
  FUN_0045b0b0(auStack_2f8);
  uVar5 = FUN_00452f30();
  FUN_00453000(uVar5);
  FUN_00452ed0();
  DAT_0085f3a0 = timeGetTime();
  puVar6 = (uint *)(param_1 + 0x16254);
  iVar11 = 0x20;
  iVar8 = 0x20;
  while( true ) {
    do {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      *puVar6 = DAT_0085f3a0 >> 0x10 & 0x7fff;
      puVar6 = puVar6 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    if (iVar8 + -1 == 0) break;
    iVar11 = 0x20;
    iVar8 = iVar8 + -1;
  }
  FUN_00452e60(&DAT_007c0dd8);
  FUN_00452fb0(auStack_2f8);
  FUN_00452ed0();
  if (DAT_008619a0 != 0) {
    iVar9 = *(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0);
    iVar11 = iVar8 + 2;
    if (DAT_02da3758 < iVar8 + 2) {
      iVar11 = DAT_02da3758;
    }
    *(uint *)(iVar9 + 0x280) =
         *(uint *)(iVar9 + 0x280) ^ (iVar11 << 4 ^ *(uint *)(iVar9 + 0x280)) & 0xf0;
    uVar7 = *(ushort *)(iVar9 + 0x292) & 0xf;
    uVar3 = uVar7;
    if ((int)DAT_02da7524 < (int)uVar7) {
      uVar3 = DAT_02da7524;
    }
    if ((float)(int)(*(int *)(iVar9 + 0x270) + 0x23 + uVar3 * 2) < *(float *)(iVar9 + 0x2b8)) {
      if ((int)DAT_02da7524 < (int)uVar7) {
        uVar7 = DAT_02da7524;
      }
      *(float *)(iVar9 + 0x2b8) = (float)(int)(*(int *)(iVar9 + 0x270) + 0x23 + uVar7 * 2);
    }
    iVar11 = *(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0);
    iVar8 = 2;
    if (DAT_02da391c < 2) {
      iVar8 = DAT_02da391c;
    }
    *(uint *)(iVar11 + 0x280) =
         *(uint *)(iVar11 + 0x280) ^ (iVar8 << 8 ^ *(uint *)(iVar11 + 0x280)) & 0xf00;
    uVar7 = *(ushort *)(iVar11 + 0x292) & 0xf;
    uVar3 = uVar7;
    if ((int)DAT_02da7524 < (int)uVar7) {
      uVar3 = DAT_02da7524;
    }
    if ((float)(int)(*(int *)(iVar11 + 0x270) + 0x23 + uVar3 * 2) < *(float *)(iVar11 + 0x2b8)) {
      if ((int)DAT_02da7524 < (int)uVar7) {
        uVar7 = DAT_02da7524;
      }
      *(float *)(iVar11 + 0x2b8) = (float)(int)(*(int *)(iVar11 + 0x270) + 0x23 + uVar7 * 2);
    }
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(uint *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x2b4 + *(int *)(param_1 + 0x140f0)) =
       (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x32 + 0x6b;
  *(undefined4 *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x5d0 + *(int *)(param_1 + 0x140f0)) = 0;
  iVar8 = *(int *)(param_1 + 0x6e0) * 0xfc8;
  iVar11 = iVar8 + *(int *)(param_1 + 0x140f0);
  uVar3 = *(ushort *)(iVar8 + 0x292 + *(int *)(param_1 + 0x140f0)) & 0xf;
  if ((int)DAT_02da7524 < (int)uVar3) {
    uVar3 = DAT_02da7524;
  }
  *(float *)(iVar11 + 0x2b8) = (float)(int)(*(int *)(iVar11 + 0x270) + 0x23 + uVar3 * 2);
  *(undefined4 *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x2c0 + *(int *)(param_1 + 0x140f0)) = 4;
  *(undefined4 *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 700 + *(int *)(param_1 + 0x140f0)) = 4;
  *(undefined4 *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x2c4 + *(int *)(param_1 + 0x140f0)) = 10;
  *(undefined4 *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x2c4 + *(int *)(param_1 + 0x140f0)) = 10;
  iVar8 = 0;
  do {
    FUN_00542b90(iVar8,0);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x2a);
  FUN_0057f4c0();
  ppuStack_268 = rglIO_Input_text_file_stream::vftable;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

