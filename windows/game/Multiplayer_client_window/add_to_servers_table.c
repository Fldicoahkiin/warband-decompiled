// Multiplayer_client_window::add_to_servers_table()  Windows 0x5b4360

int __thiscall FUN_005b4360(int param_1)

{
  float ***pppfVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  float ****ppppfVar6;
  int *piVar7;
  undefined4 uVar8;
  code *pcVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  code *in_stack_000000c4;
  undefined1 *puVar13;
  int *****pppppiStack_194;
  undefined4 *****pppppuStack_190;
  undefined4 uStack_18c;
  float *****pppppfStack_188;
  float *****pppppfStack_184;
  undefined4 uStack_180;
  undefined4 *****pppppuStack_17c;
  float ****ppppfStack_178;
  undefined4 uStack_174;
  undefined4 *****pppppuStack_170;
  undefined4 *****pppppuStack_16c;
  undefined4 *****pppppuStack_168;
  undefined1 ****ppppuStack_164;
  float ****ppppfStack_160;
  float ***pppfStack_15c;
  float ****ppppfStack_158;
  float ****ppppfStack_154;
  float ***pppfStack_150;
  int ***pppiStack_14c;
  float **ppfStack_148;
  float ***pppfStack_144;
  float ***pppfStack_140;
  float **ppfStack_13c;
  float ***pppfStack_138;
  undefined1 *puStack_134;
  float **ppfStack_130;
  int *piStack_12c;
  undefined1 *puStack_128;
  float **ppfStack_124;
  float *pfStack_120;
  float **ppfStack_11c;
  float *local_108;
  float local_104;
  int iStack_100;
  float local_fc;
  uint local_f8;
  float local_f4;
  undefined1 local_f0 [52];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [48];
  float **ppfStack_80;
  float **appfStack_7c [2];
  int **appiStack_74 [5];
  undefined4 ***apppuStack_60 [15];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [28];
  
  local_f8 = 0;
  FUN_004536e0(&DAT_02dab5d0);
  cVar5 = FUN_005666c0();
  if (cVar5 != '\0') {
    FUN_004536e0(&DAT_02dab5d0);
    ppfStack_11c = (float **)FUN_00566720(local_f0);
    pfStack_120 = (float *)0x5b43ce;
    FUN_00452fb0();
    ppfStack_11c = (float **)0x5b43d7;
    FUN_00452ed0();
    DAT_008b8041 = 1;
  }
  local_f4 = (float)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1618) -
                     *(int *)(*(int *)(param_1 + 0x16c) + 0x1614) >> 2);
  if ((uint)local_f4 < (uint)((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318)) {
    iVar12 = (int)local_f4 * 0x318;
    do {
      ppfStack_11c = (float **)0x5b443b;
      ppppfVar6 = (float ****)FUN_005ac080();
      pppfVar1 = ppppfVar6[0xde];
      local_108 = (float *)(iVar12 + DAT_00dd9cd8);
      iVar11 = *(int *)(param_1 + 0x16c);
      ppfStack_11c = (float **)&local_fc;
      pfStack_120 = &local_104;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      local_104 = *(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3;
      ppfStack_124 = (float **)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      local_fc = fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - local_104;
      puStack_128 = (undefined1 *)0x5b44a1;
      piVar7 = (int *)FUN_00587f90();
      ppfStack_11c = (float **)local_108;
      pfStack_120 = (float *)0x5b44b3;
      FUN_00452fb0();
      ppfStack_11c = (float **)local_f0;
      pfStack_120 = (float *)0x5b44c4;
      pfStack_120 = (float *)(**(code **)(*piVar7 + 0xf0))();
      ppfStack_124 = (float **)0x5b44cc;
      FUN_00595e10();
      pfStack_120 = (float *)0x5b44d5;
      FUN_00452ed0();
      iStack_100 = iVar12 + DAT_00dd9cd8;
      iVar11 = *(int *)(param_1 + 0x16c);
      pfStack_120 = (float *)(local_f0 + -0x1c);
      ppfStack_124 = &local_108;
      local_108 = (float *)(*(float *)(iVar11 + 0x15cc + (int)ppppfVar6[0xde] * 4) *
                           ((*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
                           (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c))));
      puStack_128 = (undefined1 *)(iVar11 + 0x1580 + (int)ppppfVar6[0xde] * 4);
      piStack_12c = (int *)0x5b4538;
      piVar7 = (int *)FUN_00587f90();
      pfStack_120 = &local_f4;
      piVar7[0xb4] = *(int *)(iStack_100 + 0x94);
      ppfStack_124 = (float **)0x5b455f;
      ppfStack_124 = (float **)(**(code **)(*piVar7 + 0xf0))();
      puStack_128 = auStack_20;
      piStack_12c = (int *)0x5b4576;
      (*in_stack_000000c4)();
      piStack_12c = (int *)0x5b457f;
      FUN_00452ed0();
      iVar11 = iVar12 + DAT_00dd9cd8;
      piStack_12c = (int *)(local_f0 + -0x28);
      ppfStack_130 = (float **)(local_f0 + -0x24);
      puStack_134 = (undefined1 *)(*(int *)(param_1 + 0x16c) + 0x1580 + (int)ppppfVar6[0xde] * 4);
      pppfStack_138 = (float ***)0x5b45e3;
      piVar7 = (int *)FUN_00587f90();
      piStack_12c = &iStack_100;
      piVar7[0xb4] = *(int *)(iVar11 + 0x2f8);
      ppfStack_130 = (float **)0x5b460a;
      ppfStack_130 = (float **)(**(code **)(*piVar7 + 0xf0))();
      puStack_134 = auStack_24;
      pppfStack_138 = (float ***)0x5b4621;
      (**(code **)((int)ppfStack_11c + 200))();
      pppfStack_138 = (float ***)0x5b462a;
      FUN_00452ed0();
      iVar2 = *(int *)(param_1 + 0x16c);
      iVar11 = iVar12 + DAT_00dd9cd8;
      pppfVar1 = ppppfVar6[0xde];
      pppfStack_138 = &ppfStack_124;
      fVar3 = (*(float *)(iVar2 + 0x1ac) - *(float *)(iVar2 + 0x1628)) -
              (*(float *)(iVar2 + 0x162c) + *(float *)(iVar2 + 0x162c));
      ppfStack_13c = &pfStack_120;
      pfStack_120 = (float *)(*(float *)(iVar2 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      pppfStack_140 = (float ***)(iVar2 + 0x1580 + (int)pppfVar1 * 4);
      ppfStack_124 = (float **)
                     (fVar3 * *(float *)(iVar2 + 0x15d0 + (int)pppfVar1 * 4) - (float)pfStack_120);
      pppfStack_144 = (float ***)0x5b468e;
      piVar7 = (int *)FUN_00587f90();
      ppfStack_124 = (float **)*piVar7;
      piVar7[0xb4] = *(int *)(iVar11 + 0x2fc);
      pppfStack_138 = (float ***)(local_f0 + -0x1c);
      ppfStack_13c = (float **)0x5b46b5;
      ppfStack_13c = (float **)(*(code *)ppfStack_124[0x3c])();
      pppfStack_140 = &ppfStack_80;
      pppfStack_144 = (float ***)0x5b46cc;
      (**(code **)(puStack_128 + 200))();
      pppfStack_144 = (float ***)0x5b46d5;
      FUN_00452ed0();
      iVar11 = *(int *)(param_1 + 0x16c);
      ppfStack_124 = (float **)(iVar12 + DAT_00dd9cd8);
      pppfVar1 = ppppfVar6[0xde];
      pppfStack_144 = &ppfStack_130;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      ppfStack_148 = (float **)&piStack_12c;
      piStack_12c = (int *)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      pppiStack_14c = (int ***)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      ppfStack_130 = (float **)
                     (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)piStack_12c);
      pppfStack_150 = (float ***)0x5b4739;
      piVar7 = (int *)FUN_00587f90();
      ppfStack_130 = (float **)*piVar7;
      pppfStack_144 = (float ***)(local_f0 + -0x28);
      piVar7[0xb4] = (int)ppfStack_124[0x27];
      ppfStack_148 = (float **)0x5b4760;
      ppfStack_148 = (float **)(*(code *)ppfStack_130[0x3c])();
      pppiStack_14c = appiStack_74;
      pppfStack_150 = (float ***)0x5b4777;
      (**(code **)(puStack_134 + 200))();
      pppfStack_150 = (float ***)0x5b4780;
      FUN_00452ed0();
      iVar11 = *(int *)(param_1 + 0x16c);
      ppfStack_130 = (float **)(iVar12 + DAT_00dd9cd8);
      pppfVar1 = ppppfVar6[0xde];
      pppfStack_150 = &ppfStack_13c;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      ppppfStack_154 = &pppfStack_138;
      pppfStack_138 = (float ***)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      ppppfStack_158 = (float ****)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      ppfStack_13c = (float **)
                     (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)pppfStack_138
                     );
      pppfStack_15c = (float ***)0x5b47e4;
      piVar7 = (int *)FUN_00587f90();
      ppfStack_13c = (float **)*piVar7;
      pppfStack_150 = &ppfStack_124;
      piVar7[0xb4] = (int)ppfStack_130[0x26];
      ppppfStack_154 = (float ****)0x5b480b;
      ppppfStack_154 = (float ****)(*(code *)ppfStack_13c[0x3c])();
      ppppfStack_158 = (float ****)apppuStack_60;
      pppfStack_15c = (float ***)0x5b4822;
      (*(code *)pppfStack_140[0x32])();
      pppfStack_15c = (float ***)0x5b482b;
      FUN_00452ed0();
      iVar11 = *(int *)(param_1 + 0x16c);
      ppfStack_13c = (float **)(iVar12 + DAT_00dd9cd8);
      pppfVar1 = ppppfVar6[0xde];
      pppfStack_15c = &ppfStack_148;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      ppppfStack_160 = &pppfStack_144;
      pppfStack_144 = (float ***)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      ppppuStack_164 = (undefined1 ****)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      ppfStack_148 = (float **)
                     (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)pppfStack_144
                     );
      pppppuStack_168 = (undefined4 *****)0x5b488f;
      piVar7 = (int *)FUN_00587f90();
      piVar7[0xb4] = (int)ppfStack_13c[0x28];
      ppfStack_148 = (float **)*piVar7;
      pppfStack_15c = &ppfStack_130;
      piVar7[0xb5] = (int)ppfStack_13c[0x29];
      ppppfStack_160 = (float ****)0x5b48c2;
      ppppfStack_160 = (float ****)(*(code *)ppfStack_148[0x3c])();
      ppppuStack_164 = (undefined1 ****)appfStack_7c;
      pppppuStack_168 = (undefined4 *****)0x5b48d9;
      (*(code *)pppiStack_14c[0x32])();
      pppppuStack_168 = (undefined4 *****)0x5b48e2;
      FUN_00452ed0();
      iVar11 = *(int *)(param_1 + 0x16c);
      ppfStack_148 = (float **)(iVar12 + DAT_00dd9cd8);
      pppfVar1 = ppppfVar6[0xde];
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      pppfStack_150 = (float ***)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      ppppfStack_154 =
           (float ****)
           (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)pppfStack_150);
      pppppuStack_168 = &ppppfStack_154;
      pppppuStack_16c = (undefined4 *****)&pppfStack_150;
      pppppuStack_170 = (undefined4 *****)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      uStack_174 = (undefined4 *****)0x5b4946;
      piVar7 = (int *)FUN_00587f90();
      pppppuStack_168 = (undefined4 *****)(ppfStack_148 + 0x2a);
      pppppuStack_16c = (undefined4 *****)0x5b495e;
      FUN_00452fb0();
      pppppuStack_168 = (undefined4 *****)&ppfStack_13c;
      pppppuStack_16c = (undefined4 *****)0x5b496f;
      pppppuStack_16c = (undefined4 *****)(**(code **)(*piVar7 + 0xf0))();
      pppppuStack_170 = (undefined4 *****)0x5b4977;
      FUN_00595e10();
      pppppuStack_16c = (undefined4 *****)0x5b4980;
      FUN_00452ed0();
      pppiStack_14c = (int ***)(iVar12 + DAT_00dd9cd8);
      iVar11 = *(int *)(param_1 + 0x16c);
      pppfVar1 = ppppfVar6[0xde];
      pppppuStack_16c = &ppppfStack_158;
      pppppuStack_170 = &ppppfStack_154;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      ppppfStack_154 = (float ****)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      uStack_174 = (undefined4 *****)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      ppppfStack_158 =
           (float ****)
           (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)ppppfStack_154);
      ppppfStack_178 = (float ****)0x5b49e3;
      piVar7 = (int *)FUN_00587f90();
      pppppuStack_16c = (undefined4 *****)(pppiStack_14c + 0x4e);
      pppppuStack_170 = (undefined4 *****)0x5b49fb;
      FUN_00452fb0();
      pppppuStack_16c = (undefined4 *****)&pppfStack_140;
      pppppuStack_170 = (undefined4 *****)0x5b4a0c;
      pppppuStack_170 = (undefined4 *****)(**(code **)(*piVar7 + 0xf0))();
      uStack_174 = (undefined4 *****)0x5b4a14;
      FUN_00595e10();
      pppppuStack_170 = (undefined4 *****)0x5b4a1d;
      FUN_00452ed0();
      pppppuStack_170 = (undefined4 *****)&DAT_02dab5d0;
      uStack_174 = (undefined4 *****)0x5b4a33;
      cVar5 = FUN_00453140();
      if (cVar5 == '\0') {
        pppfStack_150 = (float ***)(iVar12 + DAT_00dd9cd8);
        iVar11 = *(int *)(param_1 + 0x16c);
        pppfVar1 = ppppfVar6[0xde];
        pppppuStack_170 = (undefined4 *****)&pppfStack_15c;
        uStack_174 = &ppppfStack_158;
        fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
                (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
        ppppfStack_158 = (float ****)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
        ppppfStack_178 = (float ****)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
        pppfStack_15c =
             (float ***)
             (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)ppppfStack_158);
        pppppuStack_17c = (undefined4 *****)0x5b4bb8;
        piVar7 = (int *)FUN_00587f90();
        pppppuStack_170 = (undefined4 *****)(pppfStack_150 + 0x96);
        uStack_174 = (undefined4 *****)0x5b4bd0;
        FUN_00452fb0();
        pppppuStack_170 = (undefined4 *****)&pppfStack_144;
        uStack_174 = (undefined4 *****)0x5b4be1;
        uStack_174 = (undefined4 *****)(**(code **)(*piVar7 + 0xf0))();
        ppppfStack_178 = (float ****)0x5b4be9;
        FUN_00595e10();
        uStack_174 = (undefined4 *****)0x5b4bf2;
        FUN_00452ed0();
        ppppfStack_154 = (float ****)(iVar12 + DAT_00dd9cd8);
        iVar11 = *(int *)(param_1 + 0x16c);
        pppfVar1 = ppppfVar6[0xde];
        uStack_174 = &ppppfStack_160;
        ppppfStack_178 = &pppfStack_15c;
        fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
                (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
        pppfStack_15c = (float ***)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
        pppppuStack_17c = (undefined4 *****)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
        ppppfStack_160 =
             (float ****)
             (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)pppfStack_15c);
        uStack_180 = (undefined1 *)0x5b4c55;
        piVar7 = (int *)FUN_00587f90();
        uStack_174 = (undefined4 *****)(ppppfStack_154 + 0x72);
LAB_005b4c60:
        ppppfStack_178 = (float ****)0x5b4c6d;
        FUN_00452fb0();
        pcVar9 = *(code **)(*piVar7 + 0xf0);
      }
      else {
        pppppuStack_170 = (undefined4 *****)0x5b4a45;
        FUN_00453200();
        uStack_174 = *(undefined4 ******)(iVar12 + 0x9c + DAT_00dd9cd8);
        pppppuStack_170 = (undefined4 *****)0x0;
        ppppfStack_178 = (float ****)0x26;
        pppppuStack_17c = (undefined4 *****)0x5b4a62;
        FUN_00488650();
        pppppuStack_170 = (undefined4 *****)ppppfVar6;
        if (DAT_00dd357c < 1) {
          pppfStack_15c = (float ***)(iVar12 + DAT_00dd9cd8);
          uStack_174 = (undefined4 *****)0x5b4a95;
          piVar7 = (int *)FUN_005880e0();
          pppppuStack_170 = (undefined4 *****)(pppfStack_15c + 0x96);
        }
        else {
          uStack_174 = (undefined4 *****)0x5b4a77;
          piVar7 = (int *)FUN_005880e0();
          pppppuStack_170 = (undefined4 *****)&DAT_00dd3570;
        }
        uStack_174 = (undefined4 *****)0x5b4aad;
        FUN_00452fb0();
        pppppuStack_170 = (undefined4 *****)&pppfStack_144;
        uStack_174 = (undefined4 *****)0x5b4abe;
        uStack_174 = (undefined4 *****)(**(code **)(*piVar7 + 0xf0))();
        ppppfStack_178 = (float ****)0x5b4ac6;
        FUN_00595e10();
        uStack_174 = (undefined4 *****)0x5b4acf;
        FUN_00452ed0();
        uStack_174 = (undefined4 *****)0x5b4ad9;
        FUN_00453200();
        ppppfStack_178 = *(float *****)(iVar12 + 0x98 + DAT_00dd9cd8);
        uStack_174 = (undefined4 *****)0x0;
        pppppuStack_17c = (undefined4 *****)0x25;
        uStack_180 = (undefined1 *)0x5b4af5;
        FUN_00488650();
        uStack_174 = (undefined4 *****)ppppfVar6;
        if (0 < DAT_00dd357c) {
          ppppfStack_178 = (float ****)0x5b4b0a;
          piVar7 = (int *)FUN_005880e0();
          uStack_174 = (undefined4 *****)&DAT_00dd3570;
          goto LAB_005b4c60;
        }
        ppppfStack_160 = (float ****)(iVar12 + DAT_00dd9cd8);
        ppppfStack_178 = (float ****)0x5b4b2b;
        piVar7 = (int *)FUN_005880e0();
        uStack_174 = (undefined4 *****)(ppppfStack_160 + 0x72);
        ppppfStack_178 = (float ****)0x5b4b43;
        FUN_00452fb0();
        pcVar9 = *(code **)(*piVar7 + 0xf0);
      }
      uStack_174 = (undefined4 *****)&ppfStack_148;
      ppppfStack_178 = (float ****)0x5b4c7e;
      ppppfStack_178 = (float ****)(*pcVar9)();
      pppppuStack_17c = (undefined4 *****)0x5b4c86;
      FUN_00595e10();
      ppppfStack_178 = (float ****)0x5b4c8f;
      FUN_00452ed0();
      ppppfStack_158 = (float ****)(iVar12 + DAT_00dd9cd8);
      iVar11 = *(int *)(param_1 + 0x16c);
      pppfVar1 = ppppfVar6[0xde];
      ppppfStack_178 = (float ****)&ppppuStack_164;
      pppppuStack_17c = &ppppfStack_160;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      ppppfStack_160 = (float ****)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      uStack_180 = (undefined1 *)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      ppppuStack_164 =
           (undefined1 ****)
           (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)ppppfStack_160);
      pppppfStack_184 = (float *****)0x5b4cf2;
      piVar7 = (int *)FUN_00587f90();
      piVar7[0xb4] = (int)ppppfStack_158[0xba];
      ppppuStack_164 = (undefined1 ****)*piVar7;
      ppppfStack_178 = (float ****)&pppiStack_14c;
      piVar7[0xb5] = (int)ppppfStack_158[0xbb];
      pppppuStack_17c = (undefined4 *****)0x5b4d25;
      pppppuStack_17c = (undefined4 *****)(*(code *)ppppuStack_164[0x3c])();
      uStack_180 = auStack_b8;
      pppppfStack_184 = (float *****)0x5b4d3c;
      (*(code *)pppppuStack_168[0x32])();
      pppppfStack_184 = (float *****)0x5b4d45;
      FUN_00452ed0();
      iVar11 = *(int *)(param_1 + 0x16c);
      ppppuStack_164 = (undefined1 ****)(iVar12 + DAT_00dd9cd8);
      pppfVar1 = ppppfVar6[0xde];
      pppppfStack_184 = (float *****)&pppppuStack_170;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      pppppfStack_188 = (float *****)&pppppuStack_16c;
      pppppuStack_16c = (undefined4 *****)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      uStack_18c = (undefined1 *)(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      pppppuStack_170 =
           (undefined4 *****)
           (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)pppppuStack_16c);
      pppppuStack_190 = (undefined4 *****)0x5b4da9;
      piVar7 = (int *)FUN_00587f90();
      piVar7[0xb4] = (int)ppppuStack_164[0x24];
      pppppuStack_170 = (undefined4 *****)*piVar7;
      pppppfStack_184 = &ppppfStack_158;
      pppppfStack_188 = (float *****)0x5b4dd0;
      pppppfStack_188 = (float *****)(*(code *)pppppuStack_170[0x3c])();
      uStack_18c = auStack_bc;
      pppppuStack_190 = (undefined4 *****)0x5b4de7;
      (*(code *)uStack_174[0x32])();
      pppppuStack_190 = (undefined4 *****)0x5b4df0;
      FUN_00452ed0();
      iVar11 = *(int *)(param_1 + 0x16c);
      pppfVar1 = ppppfVar6[0xde];
      pppppuStack_190 = &pppppuStack_17c;
      pppppiStack_194 = (int *****)&ppppfStack_178;
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      uStack_174 = (undefined4 *****)
                   CONCAT13(*(int *)(iVar12 + 0x2f4 + DAT_00dd9cd8) != 0,(undefined3)uStack_174);
      ppppfStack_178 = (float ****)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      pppppuStack_17c =
           (undefined4 *****)
           (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)ppppfStack_178);
      piVar7 = (int *)FUN_00587f90(iVar11 + 0x1580 + (int)pppfVar1 * 4);
      pppppuStack_17c = (undefined4 *****)*piVar7;
      pppppuStack_190 = (undefined4 *****)&ppppuStack_164;
      *(undefined1 *)(piVar7 + 0xb4) = uStack_174._3_1_;
      pppppiStack_194 = (int *****)0x5b4e7c;
      pppppiStack_194 = (int *****)(*(code *)pppppuStack_17c[0x3c])();
      puVar13 = auStack_b8;
      (**(code **)(uStack_180 + 200))();
      FUN_00452ed0();
      iVar11 = *(int *)(param_1 + 0x16c);
      pppfVar1 = ppppfVar6[0xde];
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      uStack_180 = (undefined1 *)
                   CONCAT13(*(int *)(iVar12 + 0x2f0 + DAT_00dd9cd8) != 0,(undefined3)uStack_180);
      pppppfStack_184 = (float *****)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      pppppfStack_188 =
           (float *****)
           (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)pppppfStack_184);
      piVar7 = (int *)FUN_00587f90(iVar11 + 0x1580 + (int)pppfVar1 * 4,&pppppfStack_184,
                                   &pppppfStack_188);
      pppppfStack_188 = (float *****)*piVar7;
      *(undefined1 *)(piVar7 + 0xb4) = uStack_180._3_1_;
      uVar8 = (*(code *)pppppfStack_188[0x3c])(&pppppuStack_170);
      (**(code **)(uStack_18c + 200))(auStack_b4,uVar8);
      FUN_00452ed0();
      if ((*(int *)(iVar12 + 0xa4 + DAT_00dd9cd8) == 0) &&
         (*(int *)(iVar12 + 0xa0 + DAT_00dd9cd8) == 0)) {
        uStack_18c = (undefined1 *)((uint)uStack_18c & 0xffffff);
      }
      else {
        uStack_18c = (undefined1 *)CONCAT13(1,(undefined3)uStack_18c);
      }
      iVar11 = *(int *)(param_1 + 0x16c);
      pppfVar1 = ppppfVar6[0xde];
      fVar3 = (*(float *)(iVar11 + 0x1ac) - *(float *)(iVar11 + 0x1628)) -
              (*(float *)(iVar11 + 0x162c) + *(float *)(iVar11 + 0x162c));
      pppppuStack_190 = (undefined4 *****)(*(float *)(iVar11 + 0x15cc + (int)pppfVar1 * 4) * fVar3);
      pppppiStack_194 =
           (int *****)
           (fVar3 * *(float *)(iVar11 + 0x15d0 + (int)pppfVar1 * 4) - (float)pppppuStack_190);
      piVar7 = (int *)FUN_00587f90(iVar11 + 0x1580 + (int)pppfVar1 * 4,&pppppuStack_190,
                                   &pppppiStack_194);
      pppppiStack_194 = (int *****)*piVar7;
      *(undefined1 *)(piVar7 + 0xb4) = uStack_18c._3_1_;
      uVar8 = (*(code *)pppppiStack_194[0x3c])(&pppppuStack_17c);
      (**(code **)(puVar13 + 200))(auStack_b0,uVar8);
      ppfStack_11c = (float **)0x5b5005;
      FUN_00452ed0();
      ppfStack_11c = (float **)&DAT_02dab5d0;
      pfStack_120 = (float *)0x5b501c;
      cVar5 = FUN_00453140();
      if (cVar5 != '\0') {
        ppfStack_11c = (float **)0x5b502d;
        FUN_00452e40();
        pfVar10 = (float *)0x0;
        if (*(int *)(iVar12 + 0x308 + DAT_00dd9cd8) - *(int *)(iVar12 + 0x304 + DAT_00dd9cd8) >> 2
            != 0) {
          do {
            ppfStack_11c = *(float ***)(*(int *)(iVar12 + 0x304 + DAT_00dd9cd8) + (int)pfVar10 * 4);
            ppfStack_124 = *(float ***)(iVar12 + 0x9c + DAT_00dd9cd8);
            puStack_128 = (undefined1 *)0x29;
            piStack_12c = (int *)0x5b5071;
            pfStack_120 = pfVar10;
            FUN_004e2ae0();
            if (0 < DAT_00dd357c) {
              ppfStack_11c = (float **)&DAT_00dd3570;
              pfStack_120 = (float *)0x5b5088;
              FUN_00453740();
              ppfStack_11c = (float **)0xa;
              pfStack_120 = (float *)0x5b5093;
              FUN_00453220();
            }
            pfVar10 = (float *)((int)pfVar10 + 1);
          } while (pfVar10 < (float *)(*(int *)(iVar12 + 0x308 + DAT_00dd9cd8) -
                                       *(int *)(iVar12 + 0x304 + DAT_00dd9cd8) >> 2));
        }
        ppfStack_11c = (float **)local_f0;
        pfStack_120 = (float *)0x5b50bc;
        (*(code *)(*ppppfVar6)[1])();
        ppfStack_11c = (float **)0x5b50c5;
        FUN_00452ed0();
      }
      local_f4 = (float)((int)local_f4 + 1);
      iVar12 = iVar12 + 0x318;
    } while ((uint)local_f4 < (uint)((DAT_00dd9cdc - DAT_00dd9cd8) / 0x318));
  }
  ppfStack_11c = &local_108;
  local_108 = (float *)0xffffffff;
  pfStack_120 = (float *)0x5b5113;
  FUN_00461310();
  ppfStack_11c = (float **)0x5b511a;
  FUN_0058f900();
  ppfStack_11c = (float **)0x5b5125;
  iVar12 = FUN_00461a20();
  if (0 < *(int *)(param_1 + 0x180)) {
    if (*(int *)(param_1 + 0x204) < 1) {
LAB_005b5230:
      iVar12 = DAT_00dd9cf4;
      *(int *)(param_1 + 0x170) = DAT_00dd9cf4;
      return iVar12;
    }
    iVar12 = *(int *)(param_1 + 0x16c);
    iVar11 = 0;
    if ((int)(*(int *)(iVar12 + 0x1618) - *(int *)(iVar12 + 0x1614) & 0xfffffffcU) < 1) {
      *(int *)(param_1 + 0x170) = DAT_00dd9cf4;
      return iVar12 + 0x1610;
    }
    do {
      local_f8 = local_f8 | 1;
      ppfStack_11c = (float **)
                     (**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) + iVar11 * 4)
                                + 0x364) + 0x2d0);
      pfStack_120 = (float *)0x5b5196;
      FUN_004536e0();
      ppfStack_11c = (float **)local_f0;
      pfStack_120 = (float *)0x5b51a2;
      cVar5 = FUN_00453140();
      if ((cVar5 == '\0') ||
         (*(int *)(param_1 + 0x204) !=
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) +
                                             iVar11 * 4) + 0x364) + 4) + 0x2d0))) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if ((local_f8 & 1) != 0) {
        local_f8 = local_f8 & 0xfffffffe;
        ppfStack_11c = (float **)0x5b51e7;
        FUN_00452ed0();
      }
      if (bVar4) {
        pfStack_120 = (float *)0x5b5230;
        ppfStack_11c = (float **)iVar11;
        (**(code **)(**(int **)(param_1 + 0x16c) + 0x40))();
        goto LAB_005b5230;
      }
      iVar2 = *(int *)(param_1 + 0x16c);
      iVar12 = iVar2 + 0x1610;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(iVar2 + 0x1618) - *(int *)(iVar2 + 0x1614) >> 2);
  }
  *(int *)(param_1 + 0x170) = DAT_00dd9cf4;
  return iVar12;
}

