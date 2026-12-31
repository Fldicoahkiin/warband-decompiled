// CollectClassDefinitions::defineClassClass(hkClass const&)  Windows 0x65afd0

void __thiscall FUN_0065afd0(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  LPVOID pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  size_t sVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int iVar12;
  int *piVar13;
  size_t sVar14;
  code *pcVar15;
  char local_119;
  int local_118;
  undefined4 *local_114;
  undefined4 *local_110;
  undefined4 local_10c;
  uint local_108;
  undefined4 *local_104;
  undefined4 *local_100;
  uint local_fc;
  uint local_f8;
  undefined4 *local_f4;
  undefined4 local_f0;
  uint local_ec;
  undefined4 *local_e8;
  undefined4 *local_e4;
  size_t local_e0;
  uint local_dc;
  undefined4 *local_d8;
  size_t local_d4;
  uint local_d0;
  undefined4 *local_cc;
  size_t local_c8;
  uint local_c4;
  undefined4 *local_c0;
  size_t local_bc;
  uint local_b8;
  undefined4 *local_b4;
  size_t local_b0;
  uint local_ac;
  undefined4 *local_a8;
  size_t local_a4;
  uint local_a0;
  undefined4 *local_9c;
  size_t local_98;
  uint local_94;
  undefined4 *local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 *local_84;
  size_t local_80;
  uint local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60 [23];
  
  local_118 = param_1;
  uVar2 = FUN_00648ca0();
  iVar3 = FUN_00756120(uVar2);
  FUN_00756050((void *)(param_1 + 0x28),&local_119,iVar3);
  if (local_119 == '\0') {
    uVar2 = FUN_00648ca0();
    FUN_00756070(uVar2,1);
    pbVar4 = (byte *)FUN_006491e0();
    pcVar15 = TlsGetValue_exref;
    if ((*pbVar4 & 1) == 0) {
      pvVar5 = TlsGetValue(DAT_02dad240);
      local_110 = (undefined4 *)FUN_00645ab0(pvVar5,1,0x18);
      local_10c = 1;
      local_108 = 1;
      *(undefined1 *)local_110 = 0;
      uVar2 = FUN_006495f0(param_2,0);
      uVar2 = FUN_00648ca0(uVar2);
      FUN_006504b0(&local_110,"\textern hkClass %sClass; /* 0x%p */\r\n",uVar2);
      iVar1 = local_118;
      FUN_00650610(&local_110);
      iVar3 = (*(undefined4 **)(iVar1 + 4))[1];
      iVar12 = 0;
      if (0 < iVar3) {
        piVar13 = (int *)**(undefined4 **)(iVar1 + 4);
        do {
          if (param_2 == (void *)*piVar13) {
            iVar3 = FUN_00648cb0();
            if (iVar3 != 0) {
              uVar2 = FUN_00648cb0();
              FUN_0065afd0(uVar2);
            }
            local_d8 = (undefined4 *)0x0;
            local_d4 = 0;
            local_d0 = 0x80000000;
            iVar3 = FUN_00650280("HK_NULL");
            sVar14 = iVar3 + 1;
            if ((int)(local_d0 & 0x3fffffff) < (int)sVar14) {
              sVar9 = (local_d0 & 0x3fffffff) * 2;
              if ((int)sVar9 <= (int)sVar14) {
                sVar9 = sVar14;
              }
              FUN_00645390(&local_d8,sVar9,1);
            }
            local_d4 = sVar14;
            _memcpy(local_d8,"HK_NULL",sVar14);
            local_84 = (undefined4 *)0x0;
            local_80 = 0;
            local_7c = 0x80000000;
            iVar3 = FUN_00650280("HK_NULL");
            sVar14 = iVar3 + 1;
            if ((int)(local_7c & 0x3fffffff) < (int)sVar14) {
              sVar9 = (local_7c & 0x3fffffff) * 2;
              if ((int)sVar9 <= (int)sVar14) {
                sVar9 = sVar14;
              }
              FUN_00645390(&local_84,sVar9,1);
            }
            local_80 = sVar14;
            _memcpy(local_84,"HK_NULL",sVar14);
            local_b4 = (undefined4 *)0x0;
            local_b0 = 0;
            local_ac = 0x80000000;
            iVar3 = FUN_00650280("HK_NULL");
            sVar14 = iVar3 + 1;
            if ((int)(local_ac & 0x3fffffff) < (int)sVar14) {
              sVar9 = (local_ac & 0x3fffffff) * 2;
              if ((int)sVar9 <= (int)sVar14) {
                sVar9 = sVar14;
              }
              FUN_00645390(&local_b4,sVar9,1);
            }
            local_b0 = sVar14;
            _memcpy(local_b4,"HK_NULL",sVar14);
            local_c0 = (undefined4 *)0x0;
            local_bc = 0;
            local_b8 = 0x80000000;
            iVar3 = FUN_00650280("HK_NULL");
            sVar14 = iVar3 + 1;
            if ((int)(local_b8 & 0x3fffffff) < (int)sVar14) {
              sVar9 = (local_b8 & 0x3fffffff) * 2;
              if ((int)sVar9 <= (int)sVar14) {
                sVar9 = sVar14;
              }
              FUN_00645390(&local_c0,sVar9,1);
            }
            local_bc = sVar14;
            _memcpy(local_c0,"HK_NULL",sVar14);
            local_a8 = (undefined4 *)0x0;
            local_a4 = 0;
            local_a0 = 0x80000000;
            iVar3 = FUN_00650280(&DAT_007c52f8);
            sVar14 = iVar3 + 1;
            if ((int)(local_a0 & 0x3fffffff) < (int)sVar14) {
              sVar9 = (local_a0 & 0x3fffffff) * 2;
              if ((int)sVar9 <= (int)sVar14) {
                sVar9 = sVar14;
              }
              FUN_00645390(&local_a8,sVar9,1);
            }
            local_a4 = sVar14;
            _memcpy(local_a8,&DAT_007c52f8,sVar14);
            local_9c = (undefined4 *)0x0;
            local_98 = 0;
            local_94 = 0x80000000;
            iVar3 = FUN_00650280("HK_NULL");
            sVar14 = iVar3 + 1;
            if ((int)(local_94 & 0x3fffffff) < (int)sVar14) {
              sVar9 = (local_94 & 0x3fffffff) * 2;
              if ((int)sVar9 <= (int)sVar14) {
                sVar9 = sVar14;
              }
              FUN_00645390(&local_9c,sVar9,1);
            }
            local_98 = sVar14;
            _memcpy(local_9c,"HK_NULL",sVar14);
            pvVar5 = TlsGetValue(DAT_02dad240);
            local_6c = (undefined4 *)FUN_00645ab0(pvVar5,1,0x18);
            local_68 = 1;
            local_64 = 1;
            *(undefined1 *)local_6c = 0;
            pvVar5 = TlsGetValue(DAT_02dad240);
            local_90 = (undefined4 *)FUN_00645ab0(pvVar5,1,0x18);
            local_8c = 1;
            local_88 = 1;
            *(undefined1 *)local_90 = 0;
            pvVar5 = TlsGetValue(DAT_02dad240);
            local_78 = (undefined4 *)FUN_00645ab0(pvVar5,1,0x18);
            local_74 = 1;
            local_70 = 1;
            *(undefined1 *)local_78 = 0;
            pvVar5 = TlsGetValue(DAT_02dad240);
            local_f4 = (undefined4 *)FUN_00645ab0(pvVar5,1,0x18);
            local_f0 = 1;
            local_ec = 1;
            *(undefined1 *)local_f4 = 0;
            iVar3 = FUN_00648cb0();
            if (iVar3 != 0) {
              FUN_00648cb0();
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_d8,"&%sClass",uVar2);
            }
            FUN_00648d80();
            iVar3 = FUN_00648e50();
            if (0 < iVar3) {
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_b4,"reinterpret_cast<const hkClassEnum*>(%sEnums)",uVar2);
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_110,"\tstatic const hkInternalClassEnum %sEnums[] =\r\n\t{\r\n",
                           uVar2);
              FUN_00650610(&local_110);
              local_114 = (undefined4 *)0x0;
              iVar3 = FUN_00648e50();
              if (0 < iVar3) {
                do {
                  puVar7 = (undefined4 *)FUN_00648e40(local_114);
                  uVar2 = FUN_00655660(puVar7,0);
                  local_104 = *(undefined4 **)(local_118 + 0x24);
                  iVar3 = FUN_00756120(uVar2);
                  FUN_00756050(local_104,&local_119,iVar3);
                  if (local_119 == '\0') {
                    FUN_00756070(uVar2,1);
                    FUN_0065aa30(uVar2,&local_6c);
                    FUN_006504b0(&local_110,"\t\t{\"%s\", %sEnumItems, %d, HK_NULL, %d },\r\n",
                                 *puVar7,uVar2,puVar7[2],puVar7[4]);
                    FUN_00650610(&local_110);
                    uVar8 = FUN_00648ca0(local_114);
                    FUN_006504b0(&local_110,
                                 "\textern const hkClassEnum* %sEnum = reinterpret_cast<const hkClassEnum*>(&%sEnums[%d]);\r\n"
                                 ,uVar2,uVar8);
                    FUN_00650610(&local_110);
                  }
                  puVar7 = (undefined4 *)((int)local_114 + 1);
                  local_114 = puVar7;
                  iVar3 = FUN_00648e50();
                } while ((int)puVar7 < iVar3);
              }
              FUN_00650670("\t};\r\n");
              pcVar15 = TlsGetValue_exref;
            }
            FUN_00650610(&local_78);
            FUN_00650610(&local_6c);
            FUN_00650610(&local_90);
            iVar3 = FUN_00648ed0();
            if (0 < iVar3) {
              local_100 = (undefined4 *)0x0;
              local_fc = 0;
              local_f8 = 0x80000000;
              local_60[0] = 0;
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_c0,"reinterpret_cast<const hkClassMember*>(%sClass_Members)",uVar2
                          );
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_a8,"int(sizeof(%sClass_Members)/sizeof(hkInternalClassMember))",
                           uVar2);
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_110,
                           "\tstatic hkInternalClassMember %sClass_Members[] =\r\n\t{\r\n",uVar2);
              FUN_00650610(&local_110);
              local_114 = (undefined4 *)0x0;
              iVar3 = FUN_00648ed0();
              if (0 < iVar3) {
                do {
                  local_e4 = (undefined4 *)0x0;
                  local_e0 = 0;
                  local_dc = 0x80000000;
                  iVar3 = FUN_00650280("HK_NULL");
                  sVar14 = iVar3 + 1;
                  if ((int)(local_dc & 0x3fffffff) < (int)sVar14) {
                    sVar9 = (local_dc & 0x3fffffff) * 2;
                    if ((int)sVar9 <= (int)sVar14) {
                      sVar9 = sVar14;
                    }
                    FUN_00645390(&local_e4,sVar9,1);
                  }
                  local_e0 = sVar14;
                  _memcpy(local_e4,"HK_NULL",sVar14);
                  local_cc = (undefined4 *)0x0;
                  local_c8 = 0;
                  local_c4 = 0x80000000;
                  iVar3 = FUN_00650280("HK_NULL");
                  sVar14 = iVar3 + 1;
                  if ((int)(local_c4 & 0x3fffffff) < (int)sVar14) {
                    sVar9 = (local_c4 & 0x3fffffff) * 2;
                    if ((int)sVar9 <= (int)sVar14) {
                      sVar9 = sVar14;
                    }
                    FUN_00645390(&local_cc,sVar9,1);
                  }
                  local_c8 = sVar14;
                  _memcpy(local_cc,"HK_NULL",sVar14);
                  puVar10 = (undefined4 *)FUN_00648ee0(local_114);
                  puVar7 = local_60;
                  uVar2 = FUN_00648f90(*puVar10);
                  iVar3 = FUN_006492b0(uVar2,puVar7);
                  if (iVar3 == 0) {
                    if (local_fc == (local_f8 & 0x3fffffff)) {
                      FUN_00645410(&local_100,4);
                    }
                    local_100[local_fc] = local_114;
                    local_fc = local_fc + 1;
                  }
                  if (puVar10[1] != 0) {
                    pbVar4 = (byte *)FUN_006491e0();
                    if ((*pbVar4 & 1) == 0) {
                      uVar2 = FUN_00648ca0();
                      FUN_006504b0(&local_e4,"&%sClass",uVar2);
                    }
                    FUN_0065afd0(puVar10[1]);
                  }
                  if (puVar10[2] != 0) {
                    uVar2 = FUN_00655660(puVar10[2],0);
                    FUN_006504b0(&local_cc,"%sEnum",uVar2);
                  }
                  FUN_00655200(*(undefined1 *)(puVar10 + 3),&local_e8);
                  FUN_00655200(*(undefined1 *)((int)puVar10 + 0xd),&local_104);
                  FUN_006504b0(&local_110,
                               "\t\t{ \"%s\", %s, %s, hkClassMember::%s, hkClassMember::%s, %d, %d, 0, HK_NULL },\r\n"
                               ,*puVar10,local_e4,local_cc,local_e8,local_104,
                               *(undefined2 *)((int)puVar10 + 0xe),*(undefined2 *)(puVar10 + 4));
                  FUN_00650610(&local_110);
                  if (-1 < (int)local_c4) {
                    uVar6 = local_c4 & 0x3fffffff;
                    pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
                    FUN_00645b20(pvVar11,local_cc,uVar6,0x18);
                  }
                  if (-1 < (int)local_dc) {
                    uVar6 = local_dc & 0x3fffffff;
                    pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
                    FUN_00645b20(pvVar11,local_e4,uVar6,0x18);
                  }
                  puVar7 = (undefined4 *)((int)local_114 + 1);
                  local_114 = puVar7;
                  iVar3 = FUN_00648ed0();
                } while ((int)puVar7 < iVar3);
              }
              FUN_00650670("\t};\r\n");
              if (0 < (int)local_fc) {
                uVar2 = FUN_00648ca0();
                FUN_006504b0(&local_9c,"&%s_Default",uVar2);
                FUN_0065ab00(param_2,&local_100,&local_110);
                FUN_00650610(&local_110);
              }
              uVar6 = local_f8;
              if (-1 < (int)local_f8) {
                pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
                FUN_00645b20(pvVar11,local_100,uVar6 * 4,0x18);
              }
            }
            puVar7 = local_b4;
            local_e8 = local_84;
            local_104 = local_d8;
            uVar2 = FUN_00648e50(local_c0,local_a8,local_9c);
            uVar2 = FUN_00648d80(puVar7,uVar2);
            uVar2 = FUN_00648ca0(local_104,local_e8,uVar2);
            uVar2 = FUN_00648ca0(uVar2);
            FUN_006504b0(&local_110,
                         "\thkClass %sClass(\r\n\t\t\"%s\",\r\n\t\t%s,\r\n\t\t0,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%s,\r\n\t\t%s\r\n\t);\r\n"
                         ,uVar2);
            FUN_00650610(&local_110);
            FUN_00650610(&local_f4);
            if (-1 < (int)local_ec) {
              uVar6 = local_ec & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_f4,uVar6,0x18);
            }
            if (-1 < (int)local_70) {
              uVar6 = local_70 & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_78,uVar6,0x18);
            }
            if (-1 < (int)local_88) {
              uVar6 = local_88 & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_90,uVar6,0x18);
            }
            if (-1 < (int)local_64) {
              uVar6 = local_64 & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_6c,uVar6,0x18);
            }
            if (-1 < (int)local_94) {
              uVar6 = local_94 & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_9c,uVar6,0x18);
            }
            if (-1 < (int)local_a0) {
              uVar6 = local_a0 & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_a8,uVar6,0x18);
            }
            if (-1 < (int)local_b8) {
              uVar6 = local_b8 & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_c0,uVar6,0x18);
            }
            if (-1 < (int)local_ac) {
              uVar6 = local_ac & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_b4,uVar6,0x18);
            }
            if (-1 < (int)local_7c) {
              uVar6 = local_7c & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_84,uVar6,0x18);
            }
            if (-1 < (int)local_d0) {
              uVar6 = local_d0 & 0x3fffffff;
              pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
              FUN_00645b20(pvVar11,local_d8,uVar6,0x18);
            }
            if ((int)local_108 < 0) {
              return;
            }
            uVar6 = local_108 & 0x3fffffff;
            pvVar11 = (void *)(*pcVar15)(DAT_02dad240);
            FUN_00645b20(pvVar11,local_114,uVar6,0x18);
            return;
          }
          iVar12 = iVar12 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar12 < iVar3);
      }
      if (-1 < (int)local_108) {
        uVar6 = local_108 & 0x3fffffff;
        pvVar5 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar5,local_110,uVar6,0x18);
        return;
      }
    }
    else {
      iVar3 = FUN_00648cb0();
      if (iVar3 != 0) {
        uVar2 = FUN_00648cb0();
        FUN_0065afd0(uVar2);
        return;
      }
    }
  }
  return;
}

