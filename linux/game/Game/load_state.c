// Game::load_state(rglIO_Stream&)  Linux 0xf43670

/* Game::load_state(rglIO_Stream&) */

void __thiscall Game::load_state(Game *this,rglIO_Stream *param_1)

{
  rglString *this_00;
  rglHash_vector<Party> *this_01;
  uint *puVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  uint *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  int iVar20;
  Game *pGVar21;
  long lVar22;
  void *pvVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  Game *pGVar27;
  size_t sVar28;
  int iVar29;
  long lVar30;
  long lVar31;
  long in_FS_OFFSET;
  long local_178;
  long local_170;
  int *local_168;
  float local_140;
  float local_13c [4];
  int local_12c;
  uint local_128;
  int local_124;
  int local_120;
  uint local_11c;
  int local_118;
  uint local_114;
  undefined8 local_110 [2];
  void *local_100;
  undefined4 local_f8;
  undefined1 local_f4;
  rglString local_f0 [152];
  undefined4 local_58;
  undefined8 local_50 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0xa0))(param_1,local_110);
  DAT_040ff1a8 = local_110[0];
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 4);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x778);
  if (0x470 < file_version_no) {
    (**(code **)(*(long *)param_1 + 0x88))(param_1,0x448faf4);
    (**(code **)(*(long *)param_1 + 0x88))(param_1,0x448faf8);
    (**(code **)(*(long *)param_1 + 0x88))(param_1,0x448fae8);
    (**(code **)(*(long *)param_1 + 0x88))(param_1,0x448faec);
    (**(code **)(*(long *)param_1 + 0x88))(param_1,0x448faf0);
  }
  this_00 = (rglString *)(this + 0x144c0);
  (**(code **)(*(long *)param_1 + 0x90))(param_1,this + 0x14490);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14498);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x1449c);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x144a0);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x144a4);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x144a8);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14558);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x144ac);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x144b0);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x144b4);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x144b8);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this + 0x14250);
  (**(code **)(*(long *)param_1 + 0xa8))(param_1,this + 0x14308);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14460);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x141cc);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x141b8);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x141bc);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14464);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x1446c);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14470);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14474);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14458);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x1445c);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this_00);
  rglString::replace_underscores_with_spaces(this_00);
  cVar3 = rglString::operator==(this_00,"-1");
  if (cVar3 != '\0') {
    rglString::operator=(this_00,"");
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x197b4);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x197b8);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x197bc);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x197c0);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x197c4);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x197c8);
  (**(code **)(*(long *)param_1 + 0x90))(param_1,this + 0x142f0);
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x14448);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14454);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x14450);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x1444c);
  pGVar27 = this + 0x1e0;
  do {
    pGVar21 = pGVar27 + 0x98;
    (**(code **)(*(long *)param_1 + 0x78))(param_1,pGVar27);
    pGVar27 = pGVar21;
  } while (this + 0x738 != pGVar21);
  Custom_data::load_state((Custom_data *)(basic_game + 0x8a8),param_1);
  Trigger_list::load_state((Trigger_list *)(this + 0x14178),param_1);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_114);
  if (*(int *)(this + 0x14190) < (int)local_114) {
    rgl_error("Load error: Number of simple triggers in file: %d, exceeds %d");
  }
  lVar25 = 0;
  iVar29 = 0;
  if (0 < (int)local_114) {
    do {
      while (iVar29 < *(int *)(this + 0x14190)) {
        lVar22 = lVar25 + *(long *)(this + 0x14198);
        iVar29 = iVar29 + 1;
        lVar25 = lVar25 + 0xc0;
        (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar22 + 0xb8);
        if ((int)local_114 <= iVar29) goto LAB_00f43b2a;
      }
      rglString::rglString(local_f0);
      local_f8 = 0;
      local_100 = (void *)0x0;
      local_f4 = 0;
      local_58 = 0;
      local_50[0] = rgl_cur_msec;
                    /* try { // try from 00f43afd to 00f43b02 has its CatchHandler @ 00f459c1 */
      (**(code **)(*(long *)param_1 + 0x90))(param_1,local_50);
      if (local_100 != (void *)0x0) {
        operator_delete__(local_100);
      }
      iVar29 = iVar29 + 1;
      lVar25 = lVar25 + 0xc0;
      rglString::~rglString(local_f0);
    } while (iVar29 < (int)local_114);
  }
LAB_00f43b2a:
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_120);
  if (*(int *)(this + 0x14220) < local_120) {
    rgl_error("Load error: Number of quests in file: %d, exceeds %d");
  }
  if (0 < local_120) {
    local_170 = 0;
    iVar29 = 0;
    do {
      lVar26 = local_170 + *(long *)(this + 0x14218);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar26 + 0x398);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar26 + 0xd74);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar26 + 0xd70);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar26 + 0xd78);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar26 + 0x260);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar26 + 0x1c8);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar26 + 0x130);
      lVar25 = lVar26 + 0x3a0;
      lVar22 = lVar26 + 0x3e0;
      do {
        lVar31 = lVar22 + 0x98;
        (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar22);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar25);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar26 + 0xd60);
        (**(code **)(*(long *)param_1 + 0xa8))(param_1,lVar26 + 0xd64);
        lVar25 = lVar25 + 4;
        lVar22 = lVar31;
      } while (lVar31 != lVar26 + 0xd60);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_11c);
      puVar17 = *(undefined8 **)(lVar26 + 0xd90);
      uVar16 = (ulong)(int)local_11c;
      uVar7 = (long)puVar17 - *(long *)(lVar26 + 0xd88) >> 3;
      if (uVar7 < uVar16) {
        uVar16 = uVar16 - uVar7;
        if ((ulong)(*(long *)(lVar26 + 0xd98) - (long)puVar17 >> 3) < uVar16) {
          if (0x1fffffffffffffff - uVar7 < uVar16) goto LAB_00f45a29;
          uVar19 = uVar16;
          if (uVar16 <= uVar7) {
            uVar19 = uVar7;
          }
          uVar19 = uVar19 + uVar7;
          if ((uVar19 < 0x2000000000000000) && (uVar7 <= uVar19)) {
            lVar25 = uVar19 * 8;
          }
          else {
            lVar25 = -8;
            uVar19 = 0x1fffffffffffffff;
          }
          pvVar13 = (void *)FUN_00ebb0e0(uVar19);
          pvVar23 = *(void **)(lVar26 + 0xd88);
          sVar28 = *(long *)(lVar26 + 0xd90) - (long)pvVar23;
          if ((long)sVar28 >> 3 != 0) {
            memmove(pvVar13,pvVar23,sVar28);
            pvVar23 = *(void **)(lVar26 + 0xd88);
          }
          uVar7 = uVar16;
          puVar17 = (undefined8 *)(sVar28 + (long)pvVar13);
          do {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          if (pvVar23 != (void *)0x0) {
            ::operator_delete(pvVar23);
          }
          *(void **)(lVar26 + 0xd88) = pvVar13;
          *(undefined8 **)(lVar26 + 0xd90) = (undefined8 *)(sVar28 + (long)pvVar13) + uVar16;
          *(long *)(lVar26 + 0xd98) = (long)pvVar13 + lVar25;
        }
        else {
          uVar7 = uVar16;
          puVar14 = puVar17;
          do {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          *(undefined8 **)(lVar26 + 0xd90) = puVar17 + uVar16;
        }
      }
      else if (uVar16 < uVar7) {
        *(ulong *)(lVar26 + 0xd90) = *(long *)(lVar26 + 0xd88) + uVar16 * 8;
      }
      lVar25 = 0;
      iVar20 = 0;
      if (0 < (int)local_11c) {
        do {
          lVar22 = lVar25 + *(long *)(lVar26 + 0xd88);
          iVar20 = iVar20 + 1;
          lVar25 = lVar25 + 8;
          (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar22);
        } while (iVar20 < (int)local_11c);
      }
      iVar29 = iVar29 + 1;
      local_170 = local_170 + 0xda0;
    } while (iVar29 < local_120);
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_114);
  if (*(int *)(this + 0x14230) < (int)local_114) {
    rgl_error("Load error: Number of info_pages in file: %d, exceeds %d");
  }
  local_178 = 0;
  if (0 < (int)local_114) {
    iVar29 = 0;
    do {
      lVar26 = local_178 + *(long *)(this + 0x14228);
      lVar25 = lVar26 + 0x208;
      lVar22 = lVar26 + 0x1c8;
      do {
        lVar31 = lVar25 + 0x98;
        (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar25);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar22);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar26 + 0xb88);
        (**(code **)(*(long *)param_1 + 0xa8))(param_1,lVar26 + 0xb8c);
        lVar25 = lVar31;
        lVar22 = lVar22 + 4;
      } while (lVar31 != lVar26 + 0xb88);
      iVar29 = iVar29 + 1;
      local_178 = local_178 + 0xb90;
    } while (iVar29 < (int)local_114);
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_124);
  if (*(int *)(this + 0x14210) < local_124) {
    rgl_error("Load error: Number of scenes in file: %d, exceeds %d");
  }
  if (0 < local_124) {
    lVar25 = 0;
    iVar29 = 0;
    do {
      lVar22 = lVar25 + *(long *)(this + 0x14208);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_118);
      puVar17 = *(undefined8 **)(lVar22 + 0x8280);
      uVar16 = (ulong)local_118;
      uVar7 = (long)puVar17 - *(long *)(lVar22 + 0x8278) >> 3;
      if (uVar7 < uVar16) {
        uVar16 = uVar16 - uVar7;
        if ((ulong)(*(long *)(lVar22 + 0x8288) - (long)puVar17 >> 3) < uVar16) {
          if (0x1fffffffffffffff - uVar7 < uVar16) goto LAB_00f45a29;
          uVar19 = uVar16;
          if (uVar16 <= uVar7) {
            uVar19 = uVar7;
          }
          uVar19 = uVar19 + uVar7;
          if ((uVar19 < 0x2000000000000000) && (uVar7 <= uVar19)) {
            lVar26 = uVar19 * 8;
          }
          else {
            lVar26 = -8;
            uVar19 = 0x1fffffffffffffff;
          }
          pvVar13 = (void *)FUN_00ebb0e0(uVar19);
          pvVar23 = *(void **)(lVar22 + 0x8278);
          sVar28 = *(long *)(lVar22 + 0x8280) - (long)pvVar23;
          if ((long)sVar28 >> 3 != 0) {
            memmove(pvVar13,pvVar23,sVar28);
            pvVar23 = *(void **)(lVar22 + 0x8278);
          }
          uVar7 = uVar16;
          puVar17 = (undefined8 *)(sVar28 + (long)pvVar13);
          do {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          if (pvVar23 != (void *)0x0) {
            ::operator_delete(pvVar23);
          }
          *(void **)(lVar22 + 0x8278) = pvVar13;
          *(undefined8 **)(lVar22 + 0x8280) = (undefined8 *)(sVar28 + (long)pvVar13) + uVar16;
          *(long *)(lVar22 + 0x8288) = (long)pvVar13 + lVar26;
        }
        else {
          uVar7 = uVar16;
          puVar14 = puVar17;
          do {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          *(undefined8 **)(lVar22 + 0x8280) = puVar17 + uVar16;
        }
      }
      else if (uVar16 < uVar7) {
        *(ulong *)(lVar22 + 0x8280) = *(long *)(lVar22 + 0x8278) + uVar16 * 8;
      }
      lVar26 = 0;
      iVar20 = 0;
      if (0 < local_118) {
        do {
          lVar31 = lVar26 + *(long *)(lVar22 + 0x8278);
          iVar20 = iVar20 + 1;
          lVar26 = lVar26 + 8;
          (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar31);
        } while (iVar20 < local_118);
      }
      iVar29 = iVar29 + 1;
      lVar25 = lVar25 + 0x8328;
    } while (iVar29 < local_124);
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_128);
  if (*(int *)(this + 0x14200) < (int)local_128) {
    rgl_error("Load error: Number of factions in file: %d, exceeds %d",(ulong)local_128);
  }
  iVar29 = 0;
  if (0 < (int)local_128) {
    lVar25 = 0;
    do {
      uVar4 = local_128;
      lVar22 = lVar25 + *(long *)(this + 0x141f8);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_114);
      puVar17 = *(undefined8 **)(lVar22 + 0x370);
      uVar16 = (ulong)(int)local_114;
      uVar7 = (long)puVar17 - *(long *)(lVar22 + 0x368) >> 3;
      if (uVar7 < uVar16) {
        uVar16 = uVar16 - uVar7;
        if ((ulong)(*(long *)(lVar22 + 0x378) - (long)puVar17 >> 3) < uVar16) {
          if (0x1fffffffffffffff - uVar7 < uVar16) goto LAB_00f45a29;
          uVar19 = uVar16;
          if (uVar16 <= uVar7) {
            uVar19 = uVar7;
          }
          uVar19 = uVar19 + uVar7;
          if ((uVar19 < 0x2000000000000000) && (uVar7 <= uVar19)) {
            local_168 = (int *)(uVar19 * 8);
          }
          else {
            local_168 = (int *)0xfffffffffffffff8;
            uVar19 = 0x1fffffffffffffff;
          }
          pvVar13 = (void *)FUN_00ebb0e0(uVar19);
          pvVar23 = *(void **)(lVar22 + 0x368);
          sVar28 = *(long *)(lVar22 + 0x370) - (long)pvVar23;
          if ((long)sVar28 >> 3 != 0) {
            memmove(pvVar13,pvVar23,sVar28);
            pvVar23 = *(void **)(lVar22 + 0x368);
          }
          uVar7 = uVar16;
          puVar17 = (undefined8 *)(sVar28 + (long)pvVar13);
          do {
            *puVar17 = 0;
            puVar17 = puVar17 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          if (pvVar23 != (void *)0x0) {
            ::operator_delete(pvVar23);
          }
          *(void **)(lVar22 + 0x368) = pvVar13;
          *(undefined8 **)(lVar22 + 0x370) = (undefined8 *)(sVar28 + (long)pvVar13) + uVar16;
          *(long *)(lVar22 + 0x378) = (long)local_168 + (long)pvVar13;
        }
        else {
          uVar7 = uVar16;
          puVar14 = puVar17;
          do {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          *(undefined8 **)(lVar22 + 0x370) = puVar17 + uVar16;
        }
      }
      else if (uVar16 < uVar7) {
        *(ulong *)(lVar22 + 0x370) = *(long *)(lVar22 + 0x368) + uVar16 * 8;
      }
      lVar26 = 0;
      iVar20 = 0;
      if (0 < (int)local_114) {
        do {
          lVar31 = lVar26 + *(long *)(lVar22 + 0x368);
          iVar20 = iVar20 + 1;
          lVar26 = lVar26 + 8;
          (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar31);
        } while (iVar20 < (int)local_114);
      }
      iVar20 = 0;
      lVar26 = lVar22 + 0x140;
      do {
        iVar20 = iVar20 + 1;
        (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar26);
        lVar26 = lVar26 + 4;
      } while (iVar20 < (int)uVar4);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar22);
      (**(code **)(*(long *)param_1 + 0xa8))(param_1,lVar22 + 0x98);
      (**(code **)(*(long *)param_1 + 0x98))(param_1,lVar22 + 0x13c);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar22 + 0x344);
      lVar26 = lVar22 + 0x380;
      lVar31 = lVar22 + 0x3c0;
      do {
        lVar30 = lVar31 + 0x98;
        (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar31);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar26);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar22 + 0xd40);
        (**(code **)(*(long *)param_1 + 0xa8))(param_1,lVar22 + 0xd44);
        lVar26 = lVar26 + 4;
        lVar31 = lVar30;
      } while (lVar30 != lVar22 + 0xd40);
      iVar29 = iVar29 + 1;
      lVar25 = lVar25 + 0xd48;
    } while (iVar29 < (int)local_128);
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading tracks\n");
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_12c);
  puVar14 = *(undefined8 **)(this + 0x14240);
  puVar17 = *(undefined8 **)(this + 0x14238);
  uVar16 = (ulong)local_12c;
  lVar25 = (long)puVar14 - (long)puVar17 >> 2;
  uVar7 = lVar25 * -0x2c8590b21642c859;
  if (uVar16 <= uVar7) {
    if (uVar16 < uVar7) {
      *(ulong *)(this + 0x14240) = (long)puVar17 + uVar16 * 0x5c;
    }
    goto LAB_00f440f5;
  }
  uVar16 = uVar16 + lVar25 * 0x2c8590b21642c859;
  if (uVar16 <= (ulong)((*(long *)(this + 0x14248) - (long)puVar14 >> 2) * -0x2c8590b21642c859)) {
    *(ulong *)(this + 0x14240) = (long)puVar14 + uVar16 * 0x5c;
    goto LAB_00f440f5;
  }
  if (lVar25 * 0x2c8590b21642c859 + 0x2c8590b21642c85U < uVar16) {
LAB_00f45a29:
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar19 = uVar16;
  if (uVar16 <= uVar7) {
    uVar19 = uVar7;
  }
  uVar11 = uVar7 + uVar19;
  if ((CARRY8(uVar7,uVar19)) || (0x2c8590b21642c85 < uVar11)) {
    uVar11 = 0xffffffffffffffcc;
LAB_00f4580f:
    puVar10 = ::operator_new(uVar11);
    puVar17 = *(undefined8 **)(this + 0x14238);
    puVar14 = *(undefined8 **)(this + 0x14240);
    lVar25 = uVar11 + (long)puVar10;
  }
  else {
    if (uVar11 != 0) {
      uVar11 = uVar11 * 0x5c;
      goto LAB_00f4580f;
    }
    lVar25 = 0;
    puVar10 = (undefined8 *)0x0;
  }
  if (puVar14 == puVar17) {
    puVar14 = puVar10;
  }
  else {
    puVar15 = puVar10;
    puVar18 = puVar17;
    do {
      if (puVar15 != (undefined8 *)0x0) {
        *puVar15 = *puVar18;
        puVar15[1] = puVar18[1];
        puVar15[2] = puVar18[2];
        puVar15[3] = puVar18[3];
        puVar15[4] = puVar18[4];
        puVar15[5] = puVar18[5];
        puVar15[6] = puVar18[6];
        puVar15[7] = puVar18[7];
        puVar15[8] = puVar18[8];
        puVar15[9] = puVar18[9];
        puVar15[10] = puVar18[10];
        *(undefined4 *)(puVar15 + 0xb) = *(undefined4 *)(puVar18 + 0xb);
      }
      puVar18 = (undefined8 *)((long)puVar18 + 0x5c);
      puVar15 = (undefined8 *)((long)puVar15 + 0x5c);
    } while (puVar18 != puVar14);
    puVar14 = (undefined8 *)
              (((((ulong)((long)puVar18 - ((long)puVar17 + 0x5c)) >> 2) * 0x137a6f4de9bd37a7 &
                0x3fffffffffffffff) + 1) * 0x5c + (long)puVar10);
  }
  if (puVar17 != (undefined8 *)0x0) {
    ::operator_delete(puVar17);
  }
  *(undefined8 **)(this + 0x14238) = puVar10;
  *(ulong *)(this + 0x14240) = uVar16 * 0x5c + (long)puVar14;
  *(long *)(this + 0x14248) = lVar25;
LAB_00f440f5:
  lVar25 = 0;
  iVar29 = 0;
  if (0 < local_12c) {
    do {
      lVar22 = lVar25 + *(long *)(this + 0x14238);
      iVar29 = iVar29 + 1;
      lVar25 = lVar25 + 0x5c;
      plVar8 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar22);
      plVar8 = (long *)(**(code **)(*plVar8 + 0xb0))(plVar8,lVar22 + 4);
      (**(code **)(*plVar8 + 0xb0))(plVar8,lVar22 + 8);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar22 + 0x10);
      plVar8 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar22 + 0x14);
      (**(code **)(*plVar8 + 0x88))(plVar8,lVar22 + 0x18);
    } while (iVar29 < local_12c);
  }
  load_state_of_party_templates(this,param_1);
  this_01 = (rglHash_vector<Party> *)(this + 0x870);
  rglHash_vector<Party>::read(this_01,param_1,1);
  lVar25 = rglHash_vector<Party>::operator[](this_01,*(uint *)(this + 0x738));
  if (0 < *(int *)(lVar25 + 0x278)) {
    iVar29 = 0;
    lVar22 = 0;
    pGVar27 = this + 0x164e8;
    do {
      pGVar21 = pGVar27 + 0x80;
      if ((*(byte *)((long)*(int *)(*(long *)(lVar25 + 0x260) + 4 + lVar22) * 0x1070 +
                     *(long *)(this + 0x141a8) + 0x268) & 0x10) == 0) {
        (**(code **)(*(long *)param_1 + 0xb0))(param_1,&local_118);
        (**(code **)(*(long *)param_1 + 0x88))(param_1);
        if (iVar29 < 0x20) {
          lVar26 = lVar22 + *(long *)(lVar25 + 0x260);
          *(int *)(lVar26 + 0x18) = local_118;
          *(uint *)(lVar26 + 0x14) = local_114;
          do {
            pGVar27 = pGVar27 + 4;
            (**(code **)(*(long *)param_1 + 0x88))(param_1);
          } while (pGVar21 != pGVar27);
        }
      }
      iVar29 = iVar29 + 1;
      lVar22 = lVar22 + 0x20;
      pGVar27 = pGVar21;
    } while (iVar29 < *(int *)(lVar25 + 0x278));
  }
  local_168 = &local_118;
  uVar4 = rglHash_vector<Party>::first(this_01);
  uVar7 = (ulong)*(uint *)(this + 0x14160);
  uVar16 = (ulong)uVar4;
  while( true ) {
    uVar4 = (uint)uVar7;
    uVar24 = (uint)uVar16;
    if (uVar4 <= uVar24) break;
    if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(this + uVar16 * 8 + 0x870))) {
      uVar5 = *(uint *)(this + uVar16 * 8 + 0x874);
LAB_00f44450:
      lVar25 = (ulong)(uVar5 & 0xf) * 0x5e10;
      lVar22 = (long)((int)uVar5 >> 4) << 3;
    }
    else {
      lVar25 = (long)(int)(uVar24 + (int)(uVar16 / 0x2717) * -0x2717);
      if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
LAB_00f44448:
        uVar5 = *(uint *)(this + lVar25 * 8 + 0x874);
        goto LAB_00f44450;
      }
      iVar29 = 0;
      do {
        iVar29 = iVar29 + 1;
        lVar25 = (long)(((int)lVar25 + 0x4f) % 0x2717);
        if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
          if (iVar29 != 1000) goto LAB_00f44448;
          lVar25 = 0x582f0;
          lVar22 = -8;
          goto LAB_00f44466;
        }
      } while (iVar29 != 1000);
      lVar25 = 0x582f0;
      lVar22 = -8;
    }
LAB_00f44466:
    if (-1 < *(int *)(*(long *)(*(long *)(this + 0x14148) + lVar22) + 0x2a8 + lVar25)) {
      if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(this + uVar16 * 8 + 0x870))) {
        uVar5 = *(uint *)(this + uVar16 * 8 + 0x874);
LAB_00f448f0:
        lVar25 = (ulong)(uVar5 & 0xf) * 0x5e10;
        lVar22 = (long)((int)uVar5 >> 4) << 3;
      }
      else {
        lVar25 = (long)(int)(uVar24 + (int)(uVar16 / 0x2717) * -0x2717);
        if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
LAB_00f448e8:
          uVar5 = *(uint *)(this + lVar25 * 8 + 0x874);
          goto LAB_00f448f0;
        }
        iVar29 = 0;
        do {
          iVar29 = iVar29 + 1;
          lVar25 = (long)(((int)lVar25 + 0x4f) % 0x2717);
          if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
            if (iVar29 != 1000) goto LAB_00f448e8;
            lVar25 = 0x582f0;
            lVar22 = -8;
            goto LAB_00f44906;
          }
        } while (iVar29 != 1000);
        lVar25 = 0x582f0;
        lVar22 = -8;
      }
LAB_00f44906:
      if ((uVar4 <= *(uint *)(*(long *)(*(long *)(this + 0x14148) + lVar22) + 0x2a8 + lVar25)) ||
         (iVar29 = FUN_00ebaf00(this_01), iVar29 == 0)) {
        lVar25 = rglHash_vector<Party>::operator[](this_01,uVar24);
        uVar4 = *(uint *)(this + 0x14160);
        *(undefined4 *)(lVar25 + 0x2a8) = 0xffffffff;
      }
    }
    if (uVar4 <= uVar24) {
      rgl_error("Hash vector failed at index %d");
    }
    if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(this + uVar16 * 8 + 0x870))) {
      uVar4 = *(uint *)(this + uVar16 * 8 + 0x874);
LAB_00f4451d:
      lVar25 = (ulong)(uVar4 & 0xf) * 0x5e10;
      lVar22 = (long)((int)uVar4 >> 4) << 3;
    }
    else {
      lVar25 = (long)(int)(uVar24 + (int)(uVar16 / 0x2717) * -0x2717);
      if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
LAB_00f44515:
        uVar4 = *(uint *)(this + lVar25 * 8 + 0x874);
        goto LAB_00f4451d;
      }
      iVar29 = 0;
      do {
        iVar29 = iVar29 + 1;
        lVar25 = (long)(((int)lVar25 + 0x4f) % 0x2717);
        if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
          if (iVar29 != 1000) goto LAB_00f44515;
          break;
        }
      } while (iVar29 != 1000);
      lVar25 = 0x582f0;
      lVar22 = -8;
    }
    lVar25 = lVar25 + *(long *)(*(long *)(this + 0x14148) + lVar22);
    if (*(long *)(lVar25 + 0x298) - *(long *)(lVar25 + 0x290) >> 2 == 0) {
      uVar7 = (ulong)*(uint *)(this + 0x14160);
    }
    else {
      lVar25 = rglHash_vector<Party>::operator[](this_01,uVar24);
      uVar4 = *(uint *)(this + 0x14160);
      uVar7 = (ulong)uVar4;
      iVar29 = (int)(*(long *)(lVar25 + 0x298) - *(long *)(lVar25 + 0x290) >> 2) + -1;
      if (-1 < iVar29) {
        lVar25 = (long)iVar29 << 2;
        uVar5 = uVar24 + (int)(uVar16 / 0x2717) * -0x2717;
        uVar19 = (ulong)(int)uVar5;
        do {
          if (uVar4 <= uVar24) {
            rgl_error("Hash vector failed at index %d");
            uVar4 = *(uint *)(this + 0x14160);
            uVar7 = (ulong)uVar4;
          }
          if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(this + uVar16 * 8 + 0x870))) {
            uVar6 = *(uint *)(this + uVar16 * 8 + 0x874);
LAB_00f44a6d:
            lVar22 = (ulong)(uVar6 & 0xf) * 0x5e10;
            lVar26 = (long)((int)uVar6 >> 4) << 3;
          }
          else {
            if (uVar24 == *(uint *)(this + uVar19 * 8 + 0x870)) {
              uVar11 = uVar19;
LAB_00f44a65:
              uVar6 = *(uint *)(this + uVar11 * 8 + 0x874);
              goto LAB_00f44a6d;
            }
            uVar11 = (ulong)uVar5;
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              uVar11 = (ulong)(((int)uVar11 + 0x4f) % 0x2717);
              if (uVar24 == *(uint *)(this + uVar11 * 8 + 0x870)) {
                if (iVar20 != 1000) goto LAB_00f44a65;
                break;
              }
            } while (iVar20 != 1000);
            lVar22 = 0x582f0;
            lVar26 = -8;
          }
          lVar31 = *(long *)(this + 0x14148);
          uVar6 = *(uint *)(*(long *)(*(long *)(lVar31 + lVar26) + 0x290 + lVar22) + lVar25);
          if (uVar6 < (uint)uVar7) {
            if ((uVar6 < 0x2717) && (uVar6 == *(uint *)(this + (ulong)uVar6 * 8 + 0x870))) {
              uVar6 = *(uint *)(this + (ulong)uVar6 * 8 + 0x874);
            }
            else {
              lVar22 = (long)(int)(uVar6 % 0x2717);
              if (*(uint *)(this + lVar22 * 8 + 0x870) != uVar6) {
                iVar20 = 0;
                do {
                  iVar20 = iVar20 + 1;
                  lVar22 = (long)(((int)lVar22 + 0x4f) % 0x2717);
                  if (uVar6 == *(uint *)(this + lVar22 * 8 + 0x870)) {
                    if (iVar20 != 1000) goto LAB_00f44cc5;
                    break;
                  }
                } while (iVar20 != 1000);
                goto joined_r0x00f44cf5;
              }
LAB_00f44cc5:
              uVar6 = *(uint *)(this + lVar22 * 8 + 0x874);
            }
            if (((int)uVar6 < 0) ||
               (*(int *)((ulong)(uVar6 & 0xf) * 0x5e10 + *(long *)(lVar31 + (ulong)(uVar6 >> 4) * 8)
                        + 8) != 1)) goto joined_r0x00f44cf5;
          }
          else {
joined_r0x00f44cf5:
            if ((uint)uVar7 <= uVar24) {
              rgl_error("Hash vector failed at index %d");
              uVar4 = *(uint *)(this + 0x14160);
              lVar31 = *(long *)(this + 0x14148);
            }
            if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(this + uVar16 * 8 + 0x870))) {
              if (uVar4 <= uVar24) goto LAB_00f44dc1;
LAB_00f44d5c:
              if (uVar24 != *(uint *)(this + uVar16 * 8 + 0x870)) goto LAB_00f44b68;
              lVar22 = (long)((int)*(uint *)(this + uVar16 * 8 + 0x874) >> 4) << 3;
              lVar26 = (ulong)(*(uint *)(this + uVar16 * 8 + 0x874) & 0xf) * 0x5e10;
            }
            else {
              if (uVar24 != *(uint *)(this + uVar19 * 8 + 0x870)) {
                uVar7 = (ulong)uVar5;
                iVar20 = 0;
                do {
                  iVar20 = iVar20 + 1;
                  uVar7 = (ulong)(((int)uVar7 + 0x4f) % 0x2717);
                  if (uVar24 == *(uint *)(this + uVar7 * 8 + 0x870)) break;
                } while (iVar20 != 1000);
              }
              if (uVar4 <= uVar24) {
LAB_00f44dc1:
                rgl_error("Hash vector failed at index %d",uVar16);
                lVar31 = *(long *)(this + 0x14148);
              }
              if (uVar24 < 0x2717) goto LAB_00f44d5c;
LAB_00f44b68:
              if (uVar24 == *(uint *)(this + uVar19 * 8 + 0x870)) {
                uVar7 = uVar19;
LAB_00f44bc5:
                lVar26 = (ulong)(*(uint *)(this + uVar7 * 8 + 0x874) & 0xf) * 0x5e10;
                lVar22 = (long)((int)*(uint *)(this + uVar7 * 8 + 0x874) >> 4) << 3;
              }
              else {
                uVar7 = (ulong)uVar5;
                iVar20 = 0;
                do {
                  iVar20 = iVar20 + 1;
                  uVar7 = (ulong)(((int)uVar7 + 0x4f) % 0x2717);
                  if (uVar24 == *(uint *)(this + uVar7 * 8 + 0x870)) {
                    if (iVar20 != 1000) goto LAB_00f44bc5;
                    break;
                  }
                } while (iVar20 != 1000);
                lVar26 = 0x582f0;
                lVar22 = -8;
              }
            }
            std::vector<int,std::allocator<int>>::_M_erase
                      ((vector<int,std::allocator<int>> *)
                       (lVar26 + *(long *)(lVar31 + lVar22) + 0x290));
            uVar7 = (ulong)*(uint *)(this + 0x14160);
          }
          iVar29 = iVar29 + -1;
          lVar25 = lVar25 + -4;
          if (iVar29 == -1) break;
          uVar4 = (uint)uVar7;
        } while( true );
      }
    }
    if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(this + uVar16 * 8 + 0x870))) {
      uVar4 = *(int *)(this + uVar16 * 8 + 0x874) + 1;
    }
    else {
      lVar25 = (long)(int)(uVar24 + (int)(uVar16 / 0x2717) * -0x2717);
      if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
LAB_00f445f3:
        uVar4 = *(int *)(this + lVar25 * 8 + 0x874) + 1;
      }
      else {
        iVar29 = 0;
        do {
          iVar29 = iVar29 + 1;
          lVar25 = (long)(((int)lVar25 + 0x4f) % 0x2717);
          if (uVar24 == *(uint *)(this + lVar25 * 8 + 0x870)) {
            uVar4 = 0;
            if (iVar29 == 1000) goto LAB_00f445fe;
            goto LAB_00f445f3;
          }
        } while (iVar29 != 1000);
        uVar4 = 0;
      }
    }
LAB_00f445fe:
    uVar16 = uVar7;
    if ((int)uVar4 < (int)*(uint *)(this + 0x1412c)) {
      while (lVar25 = (ulong)(uVar4 & 0xf) * 0x5e10 +
                      *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar4 >> 4) * 8),
            *(int *)(lVar25 + 8) != 1) {
        uVar4 = uVar4 + 1;
        if (*(uint *)(this + 0x1412c) == uVar4) goto LAB_00f44655;
      }
      uVar16 = (ulong)*(uint *)(lVar25 + 0xc);
    }
  }
LAB_00f44655:
  if (*(int *)(this + 0x834) != 0) {
    std::vector<int,std::allocator<int>>::resize
              ((vector<int,std::allocator<int>> *)(this + 0x838),0);
    local_114 = 0;
    if (0 < *(int *)(this + 0x834)) {
      do {
        *(undefined4 *)
         ((ulong)(local_114 & 0xf) * 0x130 +
          *(long *)(*(long *)(this + 0x850) + (ulong)(local_114 >> 4) * 8) + 8) = 0;
        puVar9 = *(uint **)(this + 0x840);
        if (puVar9 == *(uint **)(this + 0x848)) {
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                    ((vector<int,std::allocator<int>> *)(this + 0x838),(int *)&local_114);
        }
        else {
          if (puVar9 != (uint *)0x0) {
            *puVar9 = local_114;
          }
          *(uint **)(this + 0x840) = puVar9 + 1;
        }
        local_114 = local_114 + 1;
      } while ((int)local_114 < *(int *)(this + 0x834));
    }
    *(undefined4 *)(this + 0x86c) = 0;
    *(undefined4 *)(this + 0x868) = 0;
    *(undefined4 *)(this + 0x830) = 0;
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,local_168);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x86c);
  local_11c = 0;
  puVar9 = *(uint **)(this + 0x840);
  if (0 < local_118) {
    do {
      if ((long)puVar9 - *(long *)(this + 0x838) >> 2 == 0) {
        lVar25 = 0xf;
        puVar10 = operator_new__(0x1308);
        *puVar10 = 0x10;
        puVar17 = puVar10 + 1;
        puVar14 = puVar17;
        do {
          *puVar14 = &PTR__Map_event_0141d6a0;
                    /* try { // try from 00f4477c to 00f44780 has its CatchHandler @ 00f459c6 */
          rglString::rglString((rglString *)(puVar14 + 3));
          uVar2 = DAT_040ff1a8;
          lVar25 = lVar25 + -1;
          *(undefined4 *)(puVar14 + 0x1f) = 1;
          *(undefined4 *)(puVar14 + 0x23) = 0;
          puVar14[0x20] = uVar2;
          puVar14[0x24] = rgl_cur_msec;
          puVar14 = puVar14 + 0x26;
        } while (lVar25 != -1);
        puVar14 = *(undefined8 **)(this + 0x858);
        if (puVar14 == *(undefined8 **)(this + 0x860)) {
          lVar25 = FUN_00ebb090(*(undefined8 *)(this + 0x850),puVar14,1,
                                "vector::_M_emplace_back_aux");
          pvVar13 = (void *)FUN_00ebb0e0(lVar25);
          pvVar23 = *(void **)(this + 0x850);
          sVar28 = *(long *)(this + 0x858) - (long)pvVar23;
          if ((undefined8 *)((long)pvVar13 + sVar28) != (undefined8 *)0x0) {
            *(undefined8 *)((long)pvVar13 + sVar28) = puVar17;
            pvVar23 = *(void **)(this + 0x850);
            sVar28 = *(long *)(this + 0x858) - (long)pvVar23;
          }
          if ((long)sVar28 >> 3 != 0) {
            memmove(pvVar13,pvVar23,sVar28);
            pvVar23 = *(void **)(this + 0x850);
          }
          if (pvVar23 != (void *)0x0) {
            ::operator_delete(pvVar23);
          }
          *(void **)(this + 0x850) = pvVar13;
          *(size_t *)(this + 0x858) = (long)pvVar13 + sVar28 + 8;
          *(void **)(this + 0x860) = (void *)((long)pvVar13 + lVar25 * 8);
        }
        else {
          lVar25 = 0;
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = puVar17;
            lVar25 = *(long *)(this + 0x858);
          }
          *(long *)(this + 0x858) = lVar25 + 8;
        }
        iVar29 = 0;
        puVar17 = puVar10 + 2;
        do {
          iVar20 = *(int *)(this + 0x834);
          *(undefined4 *)puVar17 = 0;
          local_114 = iVar20 + iVar29;
          iVar29 = iVar29 + 1;
          *(uint *)((long)puVar17 + 4) = local_114;
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)(this + 0x838),(int *)&local_114);
          puVar17 = puVar17 + 0x26;
        } while (iVar29 != 0x10);
        *(int *)(this + 0x834) = *(int *)(this + 0x834) + 0x10;
        puVar9 = *(uint **)(this + 0x840);
      }
      uVar4 = puVar9[-1];
      puVar9 = puVar9 + -1;
      *(uint **)(this + 0x840) = puVar9;
      lVar25 = (ulong)(uVar4 & 0xf) * 0x130 +
               *(long *)(*(long *)(this + 0x850) + (ulong)(uVar4 >> 4) * 8);
      iVar20 = *(int *)(this + 0x86c);
      *(int *)(lVar25 + 0x10) = iVar20;
      iVar29 = *(int *)(this + 0x830);
      *(undefined4 *)(lVar25 + 8) = 1;
      *(int *)(this + 0x86c) = iVar20 + 1;
      if (iVar29 <= (int)uVar4) {
        *(uint *)(this + 0x830) = uVar4 + 1;
      }
      local_11c = local_11c + 1;
    } while ((int)local_11c < local_118);
  }
  puVar1 = *(uint **)(this + 0x838);
  if ((long)puVar9 - (long)puVar1 >> 2 != 0) {
    *(uint **)(this + 0x840) = puVar1;
    puVar9 = puVar1;
  }
  local_114 = 0;
  if (*(int *)(this + 0x834) < 1) {
    *(undefined4 *)(this + 0x86c) = 0;
    *(undefined4 *)(this + 0x868) = 0;
    *(undefined4 *)(this + 0x830) = 0;
  }
  else {
    do {
      puVar1 = *(uint **)(this + 0x848);
      *(undefined4 *)
       ((ulong)(local_114 & 0xf) * 0x130 +
        *(long *)(*(long *)(this + 0x850) + (ulong)(local_114 >> 4) * 8) + 8) = 0;
      if (puVar1 == puVar9) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x838),(int *)&local_114);
        puVar9 = *(uint **)(this + 0x840);
      }
      else {
        if (puVar9 != (uint *)0x0) {
          *puVar9 = local_114;
        }
        puVar9 = puVar9 + 1;
        *(uint **)(this + 0x840) = puVar9;
      }
      local_114 = local_114 + 1;
    } while ((int)local_114 < *(int *)(this + 0x834));
    *(undefined4 *)(this + 0x86c) = 0;
    *(undefined4 *)(this + 0x868) = 0;
    *(undefined4 *)(this + 0x830) = 0;
    if ((long)puVar9 - *(long *)(this + 0x838) >> 2 != 0) {
      *(long *)(this + 0x840) = *(long *)(this + 0x838);
    }
  }
  local_11c = 0;
  if (0 < local_118) {
    do {
      while( true ) {
        plVar8 = (long *)((ulong)(local_11c & 0xf) * 0x130 +
                         *(long *)(*(long *)(this + 0x850) + (ulong)(local_11c >> 4) * 8));
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_114);
        *(uint *)(plVar8 + 1) = local_114;
        if (local_114 == 0) break;
        *(uint *)(this + 0x830) = local_11c + 1;
        if (*(code **)(*plVar8 + 0x10) == Map_event::_rgl_construct_obj) {
          *(undefined4 *)((long)plVar8 + 0x14) = 0;
          rglString::clear((rglString *)(plVar8 + 3));
          plVar8[0x1d] = 0;
          *(undefined4 *)(plVar8 + 0x16) = 0;
          *(undefined4 *)((long)plVar8 + 0xb4) = 0;
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 6.2831855,
                  local_13c,&local_140);
          *(undefined4 *)((long)plVar8 + 0xcc) = 0x3e99999a;
          *(undefined4 *)(plVar8 + 0x1a) = 0xc61c4000;
          *(undefined4 *)(plVar8 + 0x25) = 0xffffffff;
          *(float *)((long)plVar8 + 0xc4) = local_13c[0] * 0.0 + local_140;
          *(float *)(plVar8 + 0x18) = local_140 * 0.0 - local_13c[0];
        }
        else {
          (**(code **)(*plVar8 + 0x10))(plVar8);
        }
        (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar8 + 2);
        (**(code **)(*(long *)param_1 + 0x78))(param_1,plVar8 + 3);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,(long)plVar8 + 0x14);
        plVar12 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,plVar8 + 0x16);
        (**(code **)(*plVar12 + 0xb0))(plVar12,(long)plVar8 + 0xb4);
        plVar12 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,plVar8 + 0x17);
        (**(code **)(*plVar12 + 0xb0))(plVar12,(long)plVar8 + 0xbc);
        plVar12 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,plVar8 + 0x18);
        (**(code **)(*plVar12 + 0xb0))(plVar12,(long)plVar8 + 0xc4);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar8 + 0x1e);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,(long)plVar8 + 0xf4);
        (**(code **)(*(long *)param_1 + 0x90))(param_1,plVar8 + 0x20);
        (**(code **)(*(long *)param_1 + 0xb0))(param_1,plVar8 + 0x21);
LAB_00f45148:
        local_11c = local_11c + 1;
        if (local_118 <= (int)local_11c) goto LAB_00f451cf;
      }
      puVar9 = *(uint **)(this + 0x840);
      if (puVar9 == *(uint **)(this + 0x848)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x838),(int *)&local_11c);
        goto LAB_00f45148;
      }
      if (puVar9 != (uint *)0x0) {
        *puVar9 = local_11c;
      }
      local_11c = local_11c + 1;
      *(uint **)(this + 0x840) = puVar9 + 1;
    } while ((int)local_11c < local_118);
  }
LAB_00f451cf:
  load_state_of_troops(this,param_1);
  load_state_of_items(this,param_1);
  (**(code **)(*(long *)param_1 + 0xa0))
            (param_1,(long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8) + 0x600);
  (**(code **)(*(long *)param_1 + 0xa0))
            (param_1,(long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8) + 0x608);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x758);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x760);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x75c);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x764);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

