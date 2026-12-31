// rglWindow_manager::update_ping_samples_mesh()  macOS 0x1008dd518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008dd518(long param_1)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float fVar9;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  float local_38;
  float local_34;
  
  dVar8 = (double)FUN_100906ccc(4);
  DAT_10145c0c4 = DAT_10145c0c4 + 1;
  if (1.0 < dVar8 - _DAT_10145c0c8) {
    fVar9 = (float)((double)DAT_10145c0c4 / (dVar8 - _DAT_10145c0c8));
    *(float *)(param_1 + 0x38) = fVar9;
    DAT_10145c0c4 = 0;
    _DAT_10145c0c8 = dVar8;
    _snprintf((char *)(param_1 + 0x96),0x5a,"%.02f fps",(double)fVar9);
    *(undefined1 *)(param_1 + 0xef) = 0;
    if (DAT_101464ca8 != 0) {
      (&DAT_10384b450)[DAT_10384b4b4] = (uint)(ushort)(&DAT_10185643e)[(long)DAT_101846ec0 * 0x81e4]
      ;
      bVar2 = 0x17 < DAT_10384b4b4;
      DAT_10384b4b4 = DAT_10384b4b4 + 1;
      if (bVar2) {
        DAT_10384b4b4 = 0;
      }
      if (DAT_10384b4b8 != '\0') {
        uVar3 = FUN_1008d719a(&DAT_10384ba20);
        FUN_1008d7250(&DAT_10384b4c0,uVar3);
        FUN_1008d7392(&DAT_10384b4c0);
        if (DAT_10384b7a4 != 1) {
          DAT_10384b7a4 = 1;
          DAT_10384b889 = 0;
        }
        if (DAT_10384b784 != 1) {
          DAT_10384b784 = 1;
          DAT_10384b889 = 0;
        }
        local_34 = 1.0 / ((DAT_10145c934 + 1.0) * 300.0);
        local_60 = 0x3f03126f3ca3d70a;
        local_58 = 0xbc23d70a;
        local_50 = 0x3dc28f5c3e147ae1;
        local_40 = 0x3ee666663f47ae14;
        FUN_1009bc036(&DAT_10384b4c0);
        local_38 = 0.02;
        iVar7 = 0x18;
        iVar6 = DAT_10384b4b4;
        while( true ) {
          uVar1 = iVar6 + -1 + (iVar6 / 0x19) * -0x19;
          uVar5 = (ulong)uVar1;
          if ((int)uVar1 < 0) {
            uVar5 = 0;
          }
          uVar4 = 0;
          if ((int)uVar5 != DAT_10384b4b4 + -1) {
            uVar4 = uVar5;
          }
          local_60 = CONCAT44((float)(int)(&DAT_10384b450)[uVar4] * local_34 * 0.075 + 0.512,
                              local_38);
          local_58 = 0;
          local_38 = local_38 + 0.005;
          local_50 = CONCAT44((float)(int)(&DAT_10384b450)[iVar6 % 0x19] * local_34 * 0.075 + 0.512,
                              local_38);
          local_48 = 0;
          local_40 = CONCAT44(local_40._4_4_,0x3ad1b717);
          FUN_100ab6618(&DAT_10384b4c0,&local_60,&local_50,&DAT_100b4f2a0,&local_40);
          if (iVar7 == 0) break;
          iVar6 = iVar6 % 0x19 + 1;
          iVar7 = iVar7 + -1;
        }
        DAT_10384b78c = 1;
        DAT_10384b7ac = 1;
      }
    }
  }
  return;
}

