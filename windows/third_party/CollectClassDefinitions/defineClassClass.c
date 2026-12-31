// CollectClassDefinitions::defineClassClass(hkClass const&)  Windows 0x65afd0

void FUN_0065afd0(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  size_t sVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  size_t sVar12;
  int iVar13;
  code *pcVar14;
  char local_119;
  int local_118;
  int local_114;
  undefined1 *local_110;
  undefined4 local_10c;
  uint local_108;
  void *local_104;
  int local_100;
  uint local_fc;
  uint local_f8;
  undefined1 *local_f4;
  undefined4 local_f0;
  uint local_ec;
  void *local_e8;
  void *local_e4;
  size_t local_e0;
  uint local_dc;
  void *local_d8;
  size_t local_d4;
  uint local_d0;
  void *local_cc;
  size_t local_c8;
  uint local_c4;
  void *local_c0;
  size_t local_bc;
  uint local_b8;
  void *local_b4;
  size_t local_b0;
  uint local_ac;
  void *local_a8;
  size_t local_a4;
  uint local_a0;
  void *local_9c;
  size_t local_98;
  uint local_94;
  undefined1 *local_90;
  undefined4 local_8c;
  uint local_88;
  void *local_84;
  size_t local_80;
  uint local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  uint local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60 [23];
  
  uVar2 = FUN_00648ca0();
  uVar2 = FUN_00756120(uVar2);
  FUN_00756050(&local_119,uVar2);
  if (local_119 == '\0') {
    uVar2 = FUN_00648ca0();
    FUN_00756070(uVar2,1);
    pbVar3 = (byte *)FUN_006491e0();
    pcVar14 = TlsGetValue_exref;
    if ((*pbVar3 & 1) == 0) {
      TlsGetValue(DAT_02dad240);
      local_110 = (undefined1 *)FUN_00645ab0(1,0x18);
      local_10c = 1;
      local_108 = 1;
      *local_110 = 0;
      uVar2 = FUN_006495f0(0);
      uVar2 = FUN_00648ca0(uVar2);
      FUN_006504b0(&local_110,"\textern hkClass %sClass; /* 0x%p */\r\n",uVar2);
      iVar13 = local_118;
      FUN_00650610(&local_110);
      iVar4 = (*(undefined4 **)(iVar13 + 4))[1];
      iVar10 = 0;
      if (0 < iVar4) {
        piVar11 = (int *)**(undefined4 **)(iVar13 + 4);
        do {
          if (param_1 == *piVar11) {
            iVar4 = FUN_00648cb0();
            if (iVar4 != 0) {
              uVar2 = FUN_00648cb0();
              FUN_0065afd0(uVar2);
            }
            local_d8 = (void *)0x0;
            local_d4 = 0;
            local_d0 = 0x80000000;
            iVar4 = FUN_00650280("HK_NULL");
            sVar12 = iVar4 + 1;
            if ((int)(local_d0 & 0x3fffffff) < (int)sVar12) {
              sVar8 = (local_d0 & 0x3fffffff) * 2;
              if ((int)sVar8 <= (int)sVar12) {
                sVar8 = sVar12;
              }
              FUN_00645390(&local_d8,sVar8,1);
            }
            local_d4 = sVar12;
            _memcpy(local_d8,"HK_NULL",sVar12);
            local_84 = (void *)0x0;
            local_80 = 0;
            local_7c = 0x80000000;
            iVar4 = FUN_00650280("HK_NULL");
            sVar12 = iVar4 + 1;
            if ((int)(local_7c & 0x3fffffff) < (int)sVar12) {
              sVar8 = (local_7c & 0x3fffffff) * 2;
              if ((int)sVar8 <= (int)sVar12) {
                sVar8 = sVar12;
              }
              FUN_00645390(&local_84,sVar8,1);
            }
            local_80 = sVar12;
            _memcpy(local_84,"HK_NULL",sVar12);
            local_b4 = (void *)0x0;
            local_b0 = 0;
            local_ac = 0x80000000;
            iVar4 = FUN_00650280("HK_NULL");
            sVar12 = iVar4 + 1;
            if ((int)(local_ac & 0x3fffffff) < (int)sVar12) {
              sVar8 = (local_ac & 0x3fffffff) * 2;
              if ((int)sVar8 <= (int)sVar12) {
                sVar8 = sVar12;
              }
              FUN_00645390(&local_b4,sVar8,1);
            }
            local_b0 = sVar12;
            _memcpy(local_b4,"HK_NULL",sVar12);
            local_c0 = (void *)0x0;
            local_bc = 0;
            local_b8 = 0x80000000;
            iVar4 = FUN_00650280("HK_NULL");
            sVar12 = iVar4 + 1;
            if ((int)(local_b8 & 0x3fffffff) < (int)sVar12) {
              sVar8 = (local_b8 & 0x3fffffff) * 2;
              if ((int)sVar8 <= (int)sVar12) {
                sVar8 = sVar12;
              }
              FUN_00645390(&local_c0,sVar8,1);
            }
            local_bc = sVar12;
            _memcpy(local_c0,"HK_NULL",sVar12);
            local_a8 = (void *)0x0;
            local_a4 = 0;
            local_a0 = 0x80000000;
            iVar4 = FUN_00650280(&DAT_007c52f8);
            sVar12 = iVar4 + 1;
            if ((int)(local_a0 & 0x3fffffff) < (int)sVar12) {
              sVar8 = (local_a0 & 0x3fffffff) * 2;
              if ((int)sVar8 <= (int)sVar12) {
                sVar8 = sVar12;
              }
              FUN_00645390(&local_a8,sVar8,1);
            }
            local_a4 = sVar12;
            _memcpy(local_a8,&DAT_007c52f8,sVar12);
            local_9c = (void *)0x0;
            local_98 = 0;
            local_94 = 0x80000000;
            iVar4 = FUN_00650280("HK_NULL");
            sVar12 = iVar4 + 1;
            if ((int)(local_94 & 0x3fffffff) < (int)sVar12) {
              sVar8 = (local_94 & 0x3fffffff) * 2;
              if ((int)sVar8 <= (int)sVar12) {
                sVar8 = sVar12;
              }
              FUN_00645390(&local_9c,sVar8,1);
            }
            local_98 = sVar12;
            _memcpy(local_9c,"HK_NULL",sVar12);
            TlsGetValue(DAT_02dad240);
            local_6c = (undefined1 *)FUN_00645ab0(1,0x18);
            local_68 = 1;
            local_64 = 1;
            *local_6c = 0;
            TlsGetValue(DAT_02dad240);
            local_90 = (undefined1 *)FUN_00645ab0(1,0x18);
            local_8c = 1;
            local_88 = 1;
            *local_90 = 0;
            TlsGetValue(DAT_02dad240);
            local_78 = (undefined1 *)FUN_00645ab0(1,0x18);
            local_74 = 1;
            local_70 = 1;
            *local_78 = 0;
            TlsGetValue(DAT_02dad240);
            local_f4 = (undefined1 *)FUN_00645ab0(1,0x18);
            local_f0 = 1;
            local_ec = 1;
            *local_f4 = 0;
            iVar4 = FUN_00648cb0();
            if (iVar4 != 0) {
              FUN_00648cb0();
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_d8,"&%sClass",uVar2);
            }
            FUN_00648d80();
            iVar4 = FUN_00648e50();
            if (0 < iVar4) {
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_b4,"reinterpret_cast<const hkClassEnum*>(%sEnums)",uVar2);
              uVar2 = FUN_00648ca0();
              FUN_006504b0(&local_110,"\tstatic const hkInternalClassEnum %sEnums[] =\r\n\t{\r\n",
                           uVar2);
              FUN_00650610(&local_110);
              local_114 = 0;
              iVar4 = FUN_00648e50();
              if (0 < iVar4) {
                do {
                  puVar6 = (undefined4 *)FUN_00648e40(local_114);
                  uVar2 = FUN_00655660(puVar6,0);
                  local_104 = *(void **)(local_118 + 0x24);
                  uVar7 = FUN_00756120(uVar2);
                  FUN_00756050(&local_119,uVar7);
                  if (local_119 == '\0') {
                    FUN_00756070(uVar2,1);
                    FUN_0065aa30(uVar2,&local_6c);
                    FUN_006504b0(&local_110,"\t\t{\"%s\", %sEnumItems, %d, HK_NULL, %d },\r\n",
                                 *puVar6,uVar2,puVar6[2],puVar6[4]);
                    FUN_00650610(&local_110);
                    uVar7 = FUN_00648ca0(local_114);
                    FUN_006504b0(&local_110,
                                 "\textern const hkClassEnum* %sEnum = reinterpret_cast<const hkClassEnum*>(&%sEnums[%d]);\r\n"
                                 ,uVar2,uVar7);
                    FUN_00650610(&local_110);
                  }
                  iVar13 = local_114 + 1;
                  local_114 = iVar13;
                  iVar4 = FUN_00648e50();
                } while (iVar13 < iVar4);
              }
              FUN_00650670("\t};\r\n");
              pcVar14 = TlsGetValue_exref;
            }
            FUN_00650610(&local_78);
            FUN_00650610(&local_6c);
            FUN_00650610(&local_90);
            iVar4 = FUN_00648ed0();
            if (0 < iVar4) {
              local_100 = 0;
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
              local_114 = 0;
              iVar4 = FUN_00648ed0();
              if (0 < iVar4) {
                do {
                  local_e4 = (void *)0x0;
                  local_e0 = 0;
                  local_dc = 0x80000000;
                  iVar4 = FUN_00650280("HK_NULL");
                  sVar12 = iVar4 + 1;
                  if ((int)(local_dc & 0x3fffffff) < (int)sVar12) {
                    sVar8 = (local_dc & 0x3fffffff) * 2;
                    if ((int)sVar8 <= (int)sVar12) {
                      sVar8 = sVar12;
                    }
                    FUN_00645390(&local_e4,sVar8,1);
                  }
                  local_e0 = sVar12;
                  _memcpy(local_e4,"HK_NULL",sVar12);
                  local_cc = (void *)0x0;
                  local_c8 = 0;
                  local_c4 = 0x80000000;
                  iVar4 = FUN_00650280("HK_NULL");
                  sVar12 = iVar4 + 1;
                  if ((int)(local_c4 & 0x3fffffff) < (int)sVar12) {
                    sVar8 = (local_c4 & 0x3fffffff) * 2;
                    if ((int)sVar8 <= (int)sVar12) {
                      sVar8 = sVar12;
                    }
                    FUN_00645390(&local_cc,sVar8,1);
                  }
                  local_c8 = sVar12;
                  _memcpy(local_cc,"HK_NULL",sVar12);
                  puVar9 = (undefined4 *)FUN_00648ee0(local_114);
                  puVar6 = local_60;
                  uVar2 = FUN_00648f90(*puVar9);
                  iVar4 = FUN_006492b0(uVar2,puVar6);
                  if (iVar4 == 0) {
                    if (local_fc == (local_f8 & 0x3fffffff)) {
                      FUN_00645410(&local_100,4);
                    }
                    *(int *)(local_100 + local_fc * 4) = local_114;
                    local_fc = local_fc + 1;
                  }
                  if (puVar9[1] != 0) {
                    pbVar3 = (byte *)FUN_006491e0();
                    if ((*pbVar3 & 1) == 0) {
                      uVar2 = FUN_00648ca0();
                      FUN_006504b0(&local_e4,"&%sClass",uVar2);
                    }
                    FUN_0065afd0(puVar9[1]);
                  }
                  if (puVar9[2] != 0) {
                    uVar2 = FUN_00655660(puVar9[2],0);
                    FUN_006504b0(&local_cc,"%sEnum",uVar2);
                  }
                  FUN_00655200(*(undefined1 *)(puVar9 + 3),&local_e8);
                  FUN_00655200(*(undefined1 *)((int)puVar9 + 0xd),&local_104);
                  FUN_006504b0(&local_110,
                               "\t\t{ \"%s\", %s, %s, hkClassMember::%s, hkClassMember::%s, %d, %d, 0, HK_NULL },\r\n"
                               ,*puVar9,local_e4,local_cc,local_e8,local_104,
                               *(undefined2 *)((int)puVar9 + 0xe),*(undefined2 *)(puVar9 + 4));
                  FUN_00650610(&local_110);
                  if (-1 < (int)local_c4) {
                    uVar5 = local_c4 & 0x3fffffff;
                    (*pcVar14)(DAT_02dad240);
                    FUN_00645b20(local_cc,uVar5,0x18);
                  }
                  if (-1 < (int)local_dc) {
                    uVar5 = local_dc & 0x3fffffff;
                    (*pcVar14)(DAT_02dad240);
                    FUN_00645b20(local_e4,uVar5,0x18);
                  }
                  iVar13 = local_114 + 1;
                  local_114 = iVar13;
                  iVar4 = FUN_00648ed0();
                } while (iVar13 < iVar4);
              }
              FUN_00650670("\t};\r\n");
              if (0 < (int)local_fc) {
                uVar2 = FUN_00648ca0();
                FUN_006504b0(&local_9c,"&%s_Default",uVar2);
                FUN_0065ab00(param_1,&local_100,&local_110);
                FUN_00650610(&local_110);
              }
              uVar5 = local_f8;
              if (-1 < (int)local_f8) {
                (*pcVar14)(DAT_02dad240);
                FUN_00645b20(local_100,uVar5 * 4,0x18);
              }
            }
            pvVar1 = local_b4;
            local_e8 = local_84;
            local_104 = local_d8;
            uVar2 = FUN_00648e50(local_c0,local_a8,local_9c);
            uVar2 = FUN_00648d80(pvVar1,uVar2);
            uVar2 = FUN_00648ca0(local_104,local_e8,uVar2);
            uVar2 = FUN_00648ca0(uVar2);
            FUN_006504b0(&local_110,
                         "\thkClass %sClass(\r\n\t\t\"%s\",\r\n\t\t%s,\r\n\t\t0,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%d,\r\n\t\t%s,\r\n\t\t%s,\r\n\t\t%s\r\n\t);\r\n"
                         ,uVar2);
            FUN_00650610(&local_110);
            FUN_00650610(&local_f4);
            if (-1 < (int)local_ec) {
              uVar5 = local_ec & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_f4,uVar5,0x18);
            }
            if (-1 < (int)local_70) {
              uVar5 = local_70 & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_78,uVar5,0x18);
            }
            if (-1 < (int)local_88) {
              uVar5 = local_88 & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_90,uVar5,0x18);
            }
            if (-1 < (int)local_64) {
              uVar5 = local_64 & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_6c,uVar5,0x18);
            }
            if (-1 < (int)local_94) {
              uVar5 = local_94 & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_9c,uVar5,0x18);
            }
            if (-1 < (int)local_a0) {
              uVar5 = local_a0 & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_a8,uVar5,0x18);
            }
            if (-1 < (int)local_b8) {
              uVar5 = local_b8 & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_c0,uVar5,0x18);
            }
            if (-1 < (int)local_ac) {
              uVar5 = local_ac & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_b4,uVar5,0x18);
            }
            if (-1 < (int)local_7c) {
              uVar5 = local_7c & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_84,uVar5,0x18);
            }
            if (-1 < (int)local_d0) {
              uVar5 = local_d0 & 0x3fffffff;
              (*pcVar14)(DAT_02dad240);
              FUN_00645b20(local_d8,uVar5,0x18);
            }
            if ((int)local_108 < 0) {
              return;
            }
            uVar5 = local_108 & 0x3fffffff;
            (*pcVar14)(DAT_02dad240);
            FUN_00645b20(local_114,uVar5,0x18);
            return;
          }
          iVar10 = iVar10 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar10 < iVar4);
      }
      if (-1 < (int)local_108) {
        uVar5 = local_108 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_110,uVar5,0x18);
        return;
      }
    }
    else {
      iVar4 = FUN_00648cb0();
      if (iVar4 != 0) {
        uVar2 = FUN_00648cb0();
        FUN_0065afd0(uVar2);
        return;
      }
    }
  }
  return;
}

