// Multiplayer_client_window::add_to_servers_table()  Windows 0x5b4360

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_005b4360(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 **ppuVar11;
  int iVar12;
  int iVar13;
  undefined1 uVar14;
  code *in_stack_000000c4;
  undefined1 *puVar15;
  int *****pppppiStack_194;
  undefined4 *****pppppuStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined1 **ppuStack_184;
  undefined4 uStack_180;
  undefined4 *****pppppuStack_17c;
  float ****ppppfStack_178;
  int ***pppiVar16;
  float ***pppfVar17;
  undefined1 ****ppppuStack_164;
  int ****ppppiStack_160;
  int ***pppiStack_15c;
  undefined1 *puStack_158;
  undefined4 ****ppppuStack_154;
  float ***pppfStack_150;
  int ***pppiStack_14c;
  int **ppiStack_148;
  int ***pppiStack_144;
  undefined1 *puStack_140;
  undefined4 ***pppuStack_13c;
  undefined4 ***pppuStack_138;
  undefined1 *puStack_134;
  int **ppiStack_130;
  int *piStack_12c;
  undefined1 *puStack_128;
  undefined4 **ppuStack_124;
  int **ppiStack_120;
  undefined4 *local_108;
  undefined4 *local_104;
  int iStack_100;
  float local_fc;
  uint local_f8;
  undefined4 *local_f4;
  undefined4 local_f0 [13];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [4];
  float **appfStack_7c [2];
  int **appiStack_74 [5];
  undefined1 auStack_60 [60];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [28];
  
  local_f8 = 0;
  FUN_004536e0(&DAT_02dab5d0);
  cVar5 = FUN_005666c0();
  if (cVar5 != '\0') {
    FUN_004536e0(&DAT_02dab5d0);
    puVar6 = (undefined4 *)FUN_00566720(local_f0);
    ppiStack_120 = (undefined4 **)0x5b43ce;
    FUN_00452fb0(&DAT_02dab5d0,puVar6);
    FUN_00452ed0();
    DAT_008b8041 = 1;
  }
  local_f4 = (undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x16c) + 0x1618) -
              *(int *)(*(int *)(param_1 + 0x16c) + 0x1614) >> 2);
  if (local_f4 < (uint)((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318)) {
    iVar13 = (int)local_f4 * 0x318;
    do {
      piVar7 = (int *)FUN_005ac080();
      iVar12 = piVar7[0xde];
      local_108 = (undefined4 *)(iVar13 + DAT_00dd9cd8);
      iVar1 = *(int *)(param_1 + 0x16c);
      ppiStack_120 = &local_104;
      fVar3 = (*(float *)(iVar1 + 0x1ac) - *(float *)(iVar1 + 0x1628)) -
              (*(float *)(iVar1 + 0x162c) + *(float *)(iVar1 + 0x162c));
      local_104 = (undefined4 *)(*(float *)(iVar1 + 0x15cc + iVar12 * 4) * fVar3);
      ppuStack_124 = (undefined4 **)(iVar1 + 0x1580 + iVar12 * 4);
      local_fc = fVar3 * *(float *)(iVar1 + 0x15d0 + iVar12 * 4) - (float)local_104;
      puStack_128 = (undefined1 *)0x5b44a1;
      piVar8 = (int *)FUN_00587f90();
      ppiStack_120 = (undefined4 **)0x5b44b3;
      FUN_00452fb0(piVar8 + 0xb4,local_108);
      puVar6 = local_f0;
      ppiStack_120 = (undefined4 **)0x5b44c4;
      ppiStack_120 = (int **)(**(code **)(*piVar8 + 0xf0))();
      ppuStack_124 = (undefined4 **)0x5b44cc;
      FUN_00595e10();
      ppiStack_120 = (undefined4 **)0x5b44d5;
      FUN_00452ed0();
      iStack_100 = iVar13 + DAT_00dd9cd8;
      iVar12 = *(int *)(param_1 + 0x16c);
      ppiStack_120 = (int **)(local_f0 + -7);
      ppuStack_124 = &local_108;
      local_108 = (undefined4 *)
                  (*(float *)(iVar12 + 0x15cc + piVar7[0xde] * 4) *
                  ((*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
                  (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c))));
      puStack_128 = (undefined1 *)(iVar12 + 0x1580 + piVar7[0xde] * 4);
      piStack_12c = (int *)0x5b4538;
      piVar8 = (int *)FUN_00587f90();
      ppiStack_120 = &local_f4;
      piVar8[0xb4] = *(int *)(iStack_100 + 0x94);
      ppuStack_124 = (undefined4 **)0x5b455f;
      ppuStack_124 = (undefined4 **)(**(code **)(*piVar8 + 0xf0))();
      puStack_128 = auStack_20;
      piStack_12c = (int *)0x5b4576;
      (*in_stack_000000c4)();
      piStack_12c = (int *)0x5b457f;
      FUN_00452ed0();
      iVar12 = iVar13 + DAT_00dd9cd8;
      piStack_12c = local_f0 + -10;
      ppiStack_130 = (int **)(local_f0 + -9);
      puStack_134 = (undefined1 *)(*(int *)(param_1 + 0x16c) + 0x1580 + piVar7[0xde] * 4);
      pppuStack_138 = (undefined4 ***)0x5b45e3;
      piVar8 = (int *)FUN_00587f90();
      piStack_12c = &iStack_100;
      piVar8[0xb4] = *(int *)(iVar12 + 0x2f8);
      ppiStack_130 = (int **)0x5b460a;
      ppiStack_130 = (int **)(**(code **)(*piVar8 + 0xf0))();
      puStack_134 = auStack_24;
      pppuStack_138 = (undefined4 ***)0x5b4621;
      (*(code *)puVar6[0x32])();
      pppuStack_138 = (undefined4 ***)0x5b462a;
      FUN_00452ed0();
      iVar1 = *(int *)(param_1 + 0x16c);
      iVar12 = iVar13 + DAT_00dd9cd8;
      iVar2 = piVar7[0xde];
      pppuStack_138 = &ppuStack_124;
      fVar3 = (*(float *)(iVar1 + 0x1ac) - *(float *)(iVar1 + 0x1628)) -
              (*(float *)(iVar1 + 0x162c) + *(float *)(iVar1 + 0x162c));
      pppuStack_13c = &ppiStack_120;
      ppiStack_120 = (int **)(*(float *)(iVar1 + 0x15cc + iVar2 * 4) * fVar3);
      puStack_140 = (undefined1 *)(iVar1 + 0x1580 + iVar2 * 4);
      ppuStack_124 = (undefined4 **)
                     (fVar3 * *(float *)(iVar1 + 0x15d0 + iVar2 * 4) - (float)ppiStack_120);
      pppiStack_144 = (int ***)0x5b468e;
      piVar8 = (int *)FUN_00587f90();
      ppuStack_124 = (undefined4 **)*piVar8;
      piVar8[0xb4] = *(int *)(iVar12 + 0x2fc);
      pppuStack_138 = (undefined4 ***)(local_f0 + -7);
      pppuStack_13c = (undefined4 ***)0x5b46b5;
      pppuStack_13c = (undefined4 ***)(*(code *)ppuStack_124[0x3c])();
      puStack_140 = auStack_80;
      pppiStack_144 = (int ***)0x5b46cc;
      (**(code **)(puStack_128 + 200))();
      pppiStack_144 = (int ***)0x5b46d5;
      FUN_00452ed0();
      iVar12 = *(int *)(param_1 + 0x16c);
      ppuStack_124 = (undefined4 **)(iVar13 + DAT_00dd9cd8);
      iVar1 = piVar7[0xde];
      pppiStack_144 = &ppiStack_130;
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      ppiStack_148 = &piStack_12c;
      piStack_12c = (int *)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
      pppiStack_14c = (int ***)(iVar12 + 0x1580 + iVar1 * 4);
      ppiStack_130 = (int **)(fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)piStack_12c);
      pppfStack_150 = (float ***)0x5b4739;
      piVar8 = (int *)FUN_00587f90();
      ppiStack_130 = (int **)*piVar8;
      pppiStack_144 = (int ***)(local_f0 + -10);
      piVar8[0xb4] = (int)ppuStack_124[0x27];
      ppiStack_148 = (int **)0x5b4760;
      ppiStack_148 = (int **)(*(code *)ppiStack_130[0x3c])();
      pppiStack_14c = appiStack_74;
      pppfStack_150 = (float ***)0x5b4777;
      (**(code **)(puStack_134 + 200))();
      pppfStack_150 = (float ***)0x5b4780;
      FUN_00452ed0();
      iVar12 = *(int *)(param_1 + 0x16c);
      ppiStack_130 = (int **)(iVar13 + DAT_00dd9cd8);
      iVar1 = piVar7[0xde];
      pppfStack_150 = (float ***)&pppuStack_13c;
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      ppppuStack_154 = &pppuStack_138;
      pppuStack_138 = (undefined4 ***)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
      puStack_158 = (undefined1 *)(iVar12 + 0x1580 + iVar1 * 4);
      pppuStack_13c =
           (undefined4 ***)(fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)pppuStack_138);
      pppiStack_15c = (int ***)0x5b47e4;
      piVar8 = (int *)FUN_00587f90();
      pppuStack_13c = (undefined4 ***)*piVar8;
      pppfStack_150 = (float ***)&ppuStack_124;
      piVar8[0xb4] = (int)ppiStack_130[0x26];
      ppppuStack_154 = (undefined4 ****)0x5b480b;
      ppppuStack_154 = (undefined4 ****)(*(code *)pppuStack_13c[0x3c])();
      puStack_158 = auStack_60;
      pppiStack_15c = (int ***)0x5b4822;
      (**(code **)(puStack_140 + 200))();
      pppiStack_15c = (int ***)0x5b482b;
      FUN_00452ed0();
      iVar12 = *(int *)(param_1 + 0x16c);
      pppuStack_13c = (undefined4 ***)(iVar13 + DAT_00dd9cd8);
      iVar1 = piVar7[0xde];
      pppiStack_15c = &ppiStack_148;
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      ppppiStack_160 = &pppiStack_144;
      pppiStack_144 = (int ***)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
      ppppuStack_164 = (undefined1 ****)(iVar12 + 0x1580 + iVar1 * 4);
      ppiStack_148 = (int **)(fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)pppiStack_144
                             );
      piVar8 = (int *)FUN_00587f90();
      piVar8[0xb4] = (int)pppuStack_13c[0x28];
      ppiStack_148 = (int **)*piVar8;
      pppiStack_15c = &ppiStack_130;
      piVar8[0xb5] = (int)pppuStack_13c[0x29];
      ppppiStack_160 = (undefined4 ****)0x5b48c2;
      ppppiStack_160 = (int ****)(*(code *)ppiStack_148[0x3c])();
      ppppuStack_164 = (undefined1 ****)appfStack_7c;
      (*(code *)pppiStack_14c[0x32])();
      FUN_00452ed0();
      iVar12 = *(int *)(param_1 + 0x16c);
      ppiStack_148 = (int **)(iVar13 + DAT_00dd9cd8);
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      pppfStack_150 = (float ***)(*(float *)(iVar12 + 0x15cc + piVar7[0xde] * 4) * fVar3);
      ppppuStack_154 =
           (undefined4 ****)
           (fVar3 * *(float *)(iVar12 + 0x15d0 + piVar7[0xde] * 4) - (float)pppfStack_150);
      piVar8 = (int *)FUN_00587f90();
      FUN_00452fb0(piVar8 + 0xb4,ppiStack_148 + 0x2a);
      pppfVar17 = (float ***)&pppuStack_13c;
      (**(code **)(*piVar8 + 0xf0))();
      FUN_00595e10();
      FUN_00452ed0();
      pppiStack_14c = (int ***)(iVar13 + DAT_00dd9cd8);
      iVar12 = *(int *)(param_1 + 0x16c);
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      ppppuStack_154 = (undefined4 ****)(*(float *)(iVar12 + 0x15cc + piVar7[0xde] * 4) * fVar3);
      puStack_158 = (undefined1 *)
                    (fVar3 * *(float *)(iVar12 + 0x15d0 + piVar7[0xde] * 4) - (float)ppppuStack_154)
      ;
      ppppfStack_178 = (float ****)0x5b49e3;
      piVar8 = (int *)FUN_00587f90();
      FUN_00452fb0(piVar8 + 0xb4,pppiStack_14c + 0x4e);
      (**(code **)(*piVar8 + 0xf0))();
      FUN_00595e10();
      FUN_00452ed0();
      cVar5 = FUN_00453140();
      if (cVar5 == '\0') {
        pppfStack_150 = (float ***)(iVar13 + DAT_00dd9cd8);
        iVar12 = *(int *)(param_1 + 0x16c);
        iVar1 = piVar7[0xde];
        fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
                (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
        puStack_158 = (undefined1 *)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
        ppppfStack_178 = (float ****)(iVar12 + 0x1580 + iVar1 * 4);
        pppiStack_15c =
             (int ***)(fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)puStack_158);
        pppppuStack_17c = (undefined4 *****)0x5b4bb8;
        piVar8 = (int *)FUN_00587f90();
        FUN_00452fb0(piVar8 + 0xb4,(undefined4 *)((int)pppfStack_150 + 600));
        (**(code **)(*piVar8 + 0xf0))();
        ppppfStack_178 = (float ****)0x5b4be9;
        FUN_00595e10();
        FUN_00452ed0();
        ppppuStack_154 = (undefined4 ****)(iVar13 + DAT_00dd9cd8);
        iVar12 = *(int *)(param_1 + 0x16c);
        iVar1 = piVar7[0xde];
        ppppfStack_178 = (float ****)&pppiStack_15c;
        fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
                (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
        pppiStack_15c = (int ***)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
        pppppuStack_17c = (undefined4 *****)(iVar12 + 0x1580 + iVar1 * 4);
        ppppiStack_160 =
             (int ****)(fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)pppiStack_15c);
        uStack_180 = (undefined1 *)0x5b4c55;
        piVar8 = (int *)FUN_00587f90();
        puVar6 = (undefined4 *)((int)ppppuStack_154 + 0x1c8);
LAB_005b4c60:
        ppppfStack_178 = (float ****)0x5b4c6d;
        FUN_00452fb0(piVar8 + 0xb4,puVar6);
        pcVar10 = *(code **)(*piVar8 + 0xf0);
      }
      else {
        FUN_00453200();
        ppppfStack_178 = (float ****)0x26;
        pppppuStack_17c = (undefined4 *****)0x5b4a62;
        FUN_00488650();
        if (DAT_00dd357c < 1) {
          pppiStack_15c = (int ***)(iVar13 + DAT_00dd9cd8);
          piVar8 = (int *)FUN_005880e0(*(void **)(param_1 + 0x16c),(float)piVar7);
          pppiVar16 = pppiStack_15c + 0x96;
        }
        else {
          piVar8 = (int *)FUN_005880e0(*(void **)(param_1 + 0x16c),(float)piVar7);
          pppiVar16 = (int ***)&DAT_00dd3570;
        }
        FUN_00452fb0(piVar8 + 0xb4,pppiVar16);
        (**(code **)(*piVar8 + 0xf0))();
        ppppfStack_178 = (float ****)0x5b4ac6;
        FUN_00595e10();
        FUN_00452ed0();
        FUN_00453200();
        ppppfStack_178 = *(float *****)(iVar13 + 0x98 + DAT_00dd9cd8);
        pppppuStack_17c = (undefined4 *****)0x25;
        uStack_180 = (undefined1 *)0x5b4af5;
        FUN_00488650();
        if (0 < DAT_00dd357c) {
          ppppfStack_178 = (float ****)0x5b4b0a;
          piVar8 = (int *)FUN_005880e0(*(void **)(param_1 + 0x16c),(float)piVar7);
          puVar6 = (undefined4 *)&DAT_00dd3570;
          goto LAB_005b4c60;
        }
        ppppiStack_160 = (int ****)(iVar13 + DAT_00dd9cd8);
        ppppfStack_178 = (float ****)0x5b4b2b;
        piVar8 = (int *)FUN_005880e0(*(void **)(param_1 + 0x16c),(float)piVar7);
        ppppfStack_178 = (float ****)0x5b4b43;
        FUN_00452fb0(piVar8 + 0xb4,ppppiStack_160 + 0x72);
        pcVar10 = *(code **)(*piVar8 + 0xf0);
      }
      pppiVar16 = &ppiStack_148;
      ppppfStack_178 = (float ****)0x5b4c7e;
      ppppfStack_178 = (float ****)(*pcVar10)();
      pppppuStack_17c = (undefined4 *****)0x5b4c86;
      FUN_00595e10();
      ppppfStack_178 = (float ****)0x5b4c8f;
      FUN_00452ed0();
      puStack_158 = (undefined1 *)(iVar13 + DAT_00dd9cd8);
      iVar12 = *(int *)(param_1 + 0x16c);
      iVar1 = piVar7[0xde];
      ppppfStack_178 = (float ****)&ppppuStack_164;
      pppppuStack_17c = &ppppiStack_160;
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      ppppiStack_160 = (int ****)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
      uStack_180 = (undefined1 *)(iVar12 + 0x1580 + iVar1 * 4);
      ppppuStack_164 =
           (undefined1 ****)
           (fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)ppppiStack_160);
      ppuStack_184 = (undefined1 **)0x5b4cf2;
      piVar8 = (int *)FUN_00587f90();
      piVar8[0xb4] = *(int *)(puStack_158 + 0x2e8);
      ppppuStack_164 = (undefined1 ****)*piVar8;
      ppppfStack_178 = (float ****)&pppiStack_14c;
      piVar8[0xb5] = *(int *)(puStack_158 + 0x2ec);
      pppppuStack_17c = (undefined4 *****)0x5b4d25;
      pppppuStack_17c = (undefined4 *****)(*(code *)ppppuStack_164[0x3c])();
      uStack_180 = auStack_b8;
      ppuStack_184 = (undefined1 **)0x5b4d3c;
      (*(code *)pppfVar17[0x32])();
      ppuStack_184 = (undefined1 **)0x5b4d45;
      FUN_00452ed0();
      ppppuStack_164 = (undefined1 ****)(iVar13 + DAT_00dd9cd8);
      ppuStack_184 = (undefined1 **)(local_f0 + -0x20);
      puStack_188 = local_f0 + -0x1f;
      uStack_18c = (undefined1 *)(*(int *)(param_1 + 0x16c) + 0x1580 + piVar7[0xde] * 4);
      pppppuStack_190 = (undefined4 *****)0x5b4da9;
      piVar8 = (int *)FUN_00587f90();
      piVar8[0xb4] = (int)ppppuStack_164[0x24];
      ppuStack_184 = &puStack_158;
      puStack_188 = (undefined4 *)0x5b4dd0;
      puStack_188 = (undefined4 *)(**(code **)(*piVar8 + 0xf0))();
      uStack_18c = auStack_bc;
      pppppuStack_190 = (undefined4 *****)0x5b4de7;
      (*(code *)pppiVar16[0x32])();
      pppppuStack_190 = (undefined4 *****)0x5b4df0;
      FUN_00452ed0();
      iVar12 = *(int *)(param_1 + 0x16c);
      uVar14 = *(int *)(iVar13 + 0x2f4 + DAT_00dd9cd8) != 0;
      iVar1 = piVar7[0xde];
      pppppuStack_190 = &pppppuStack_17c;
      pppppiStack_194 = (int *****)&ppppfStack_178;
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      ppppfStack_178 = (float ****)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
      pppppuStack_17c =
           (undefined4 *****)
           (fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)ppppfStack_178);
      piVar8 = (int *)FUN_00587f90(iVar12 + 0x1580 + iVar1 * 4);
      pppppuStack_17c = (undefined4 *****)*piVar8;
      pppppuStack_190 = (undefined4 *****)&ppppuStack_164;
      *(undefined1 *)(piVar8 + 0xb4) = uVar14;
      pppppiStack_194 = (int *****)0x5b4e7c;
      pppppiStack_194 = (int *****)(*(code *)pppppuStack_17c[0x3c])();
      puVar15 = auStack_b8;
      (**(code **)(uStack_180 + 200))();
      FUN_00452ed0();
      iVar12 = *(int *)(param_1 + 0x16c);
      iVar1 = piVar7[0xde];
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      uStack_180 = (undefined1 *)
                   CONCAT13(*(int *)(iVar13 + 0x2f0 + DAT_00dd9cd8) != 0,(undefined3)uStack_180);
      ppuStack_184 = (undefined1 **)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
      puStack_188 = (undefined4 *)
                    (fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)ppuStack_184);
      piVar8 = (int *)FUN_00587f90(iVar12 + 0x1580 + iVar1 * 4,&ppuStack_184,&puStack_188);
      puStack_188 = (undefined4 *)*piVar8;
      *(undefined1 *)(piVar8 + 0xb4) = uStack_180._3_1_;
      uVar9 = (*(code *)puStack_188[0x3c])(local_f0 + -0x20);
      (**(code **)(uStack_18c + 200))(auStack_b4,uVar9);
      FUN_00452ed0();
      if ((*(int *)(iVar13 + 0xa4 + DAT_00dd9cd8) == 0) &&
         (*(int *)(iVar13 + 0xa0 + DAT_00dd9cd8) == 0)) {
        uStack_18c = (undefined1 *)((uint)uStack_18c & 0xffffff);
      }
      else {
        uStack_18c = (undefined1 *)CONCAT13(1,(undefined3)uStack_18c);
      }
      iVar12 = *(int *)(param_1 + 0x16c);
      iVar1 = piVar7[0xde];
      fVar3 = (*(float *)(iVar12 + 0x1ac) - *(float *)(iVar12 + 0x1628)) -
              (*(float *)(iVar12 + 0x162c) + *(float *)(iVar12 + 0x162c));
      pppppuStack_190 = (undefined4 *****)(*(float *)(iVar12 + 0x15cc + iVar1 * 4) * fVar3);
      pppppiStack_194 =
           (int *****)(fVar3 * *(float *)(iVar12 + 0x15d0 + iVar1 * 4) - (float)pppppuStack_190);
      piVar8 = (int *)FUN_00587f90(iVar12 + 0x1580 + iVar1 * 4,&pppppuStack_190,&pppppiStack_194);
      pppppiStack_194 = (int *****)*piVar8;
      *(undefined1 *)(piVar8 + 0xb4) = uStack_18c._3_1_;
      uVar9 = (*(code *)pppppiStack_194[0x3c])(&pppppuStack_17c);
      (**(code **)(puVar15 + 200))(auStack_b0,uVar9);
      FUN_00452ed0();
      ppiStack_120 = (undefined4 **)0x5b501c;
      cVar5 = FUN_00453140();
      if (cVar5 != '\0') {
        FUN_00452e40(local_f0);
        ppuVar11 = (undefined4 **)0x0;
        if (*(int *)(iVar13 + 0x308 + DAT_00dd9cd8) - *(int *)(iVar13 + 0x304 + DAT_00dd9cd8) >> 2
            != 0) {
          do {
            ppuStack_124 = *(undefined4 ***)(iVar13 + 0x9c + DAT_00dd9cd8);
            puStack_128 = (undefined1 *)0x29;
            piStack_12c = (int *)0x5b5071;
            ppiStack_120 = ppuVar11;
            FUN_004e2ae0();
            if (0 < DAT_00dd357c) {
              ppiStack_120 = (undefined4 **)0x5b5088;
              FUN_00453740();
              ppiStack_120 = (undefined4 **)0x5b5093;
              FUN_00453220();
            }
            ppuVar11 = (undefined4 **)((int)ppuVar11 + 1);
          } while (ppuVar11 <
                   (undefined4 **)
                   (*(int *)(iVar13 + 0x308 + DAT_00dd9cd8) -
                    *(int *)(iVar13 + 0x304 + DAT_00dd9cd8) >> 2));
        }
        ppiStack_120 = (undefined4 **)0x5b50bc;
        (**(code **)(*piVar7 + 4))();
        FUN_00452ed0();
      }
      local_f4 = (undefined4 *)((int)local_f4 + 1);
      iVar13 = iVar13 + 0x318;
    } while (local_f4 < (uint)((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318));
  }
  local_108 = (undefined4 *)0xffffffff;
  ppiStack_120 = (undefined4 **)0x5b5113;
  FUN_00461310();
  FUN_0058f900();
  iVar13 = FUN_00461a20();
  if (0 < *(int *)(param_1 + 0x180)) {
    if (*(int *)(param_1 + 0x204) < 1) {
LAB_005b5230:
      iVar13 = DAT_00dd9cf4;
      *(int *)(param_1 + 0x170) = DAT_00dd9cf4;
      return iVar13;
    }
    iVar13 = *(int *)(param_1 + 0x16c);
    iVar12 = 0;
    if ((int)(*(int *)(iVar13 + 0x1618) - *(int *)(iVar13 + 0x1614) & 0xfffffffcU) < 1) {
      *(int *)(param_1 + 0x170) = DAT_00dd9cf4;
      return iVar13 + 0x1610;
    }
    do {
      local_f8 = local_f8 | 1;
      ppiStack_120 = (undefined4 **)0x5b5196;
      FUN_004536e0();
      ppiStack_120 = (undefined4 **)0x5b51a2;
      cVar5 = FUN_00453140();
      if ((cVar5 == '\0') ||
         (*(int *)(param_1 + 0x204) !=
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) +
                                             iVar12 * 4) + 0x364) + 4) + 0x2d0))) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if ((local_f8 & 1) != 0) {
        local_f8 = local_f8 & 0xfffffffe;
        FUN_00452ed0();
      }
      if (bVar4) {
        ppiStack_120 = (undefined4 **)0x5b5230;
        (**(code **)(**(int **)(param_1 + 0x16c) + 0x40))();
        goto LAB_005b5230;
      }
      iVar1 = *(int *)(param_1 + 0x16c);
      iVar13 = iVar1 + 0x1610;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(iVar1 + 0x1618) - *(int *)(iVar1 + 0x1614) >> 2);
  }
  *(int *)(param_1 + 0x170) = DAT_00dd9cf4;
  return iVar13;
}

