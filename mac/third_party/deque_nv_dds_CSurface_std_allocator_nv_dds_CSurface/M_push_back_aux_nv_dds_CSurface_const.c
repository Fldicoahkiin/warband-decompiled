// void std::deque<nv_dds::CSurface, std::allocator<nv_dds::CSurface>>::_M_push_back_aux<nv_dds::CSurface const&>(nv_dds::CSurface const&)  macOS 0x100aadf7a

void FUN_100aadf7a(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  size_t sVar15;
  undefined1 local_88 [16];
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 local_68;
  undefined8 *local_60;
  void *local_58;
  undefined8 *puStack_50;
  undefined8 *local_48;
  undefined8 *local_40;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar14 = (undefined8 *)param_1[2];
  sVar15 = (long)puVar14 - (long)puVar6;
  lVar7 = 0;
  if (sVar15 != 0) {
    lVar7 = ((long)puVar14 - (long)puVar6) * 0x10 + -1;
  }
  uVar9 = param_1[4];
  lVar13 = param_1[5];
  if (lVar7 != lVar13 + uVar9) goto LAB_100aae985;
  local_60 = param_1;
  if (uVar9 < 0x80) {
    uVar9 = (long)sVar15 >> 3;
    puVar5 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[3];
    uVar4 = (long)puVar8 - (long)puVar5 >> 2;
    if (uVar9 < (ulong)((long)puVar8 - (long)puVar5 >> 3)) {
      pvVar3 = operator_new(0x1000);
      param_1 = local_60;
      if (puVar8 != puVar14) {
        if (puVar14 == puVar8) {
          if (puVar6 < puVar5 || (long)puVar6 - (long)puVar5 == 0) {
            uVar9 = 1;
            if (uVar4 != 0) {
              uVar9 = uVar4;
            }
            FUN_100aaea08(&local_58,uVar9,uVar9 >> 2,local_60 + 3);
            puVar6 = (undefined8 *)param_1[1];
            puVar14 = (undefined8 *)param_1[2];
            if (puVar6 == puVar14) {
              puVar5 = puVar6;
              puVar14 = local_48;
            }
            else {
              lVar7 = -8 - (long)puVar6;
              puVar5 = local_48;
              do {
                *puVar5 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar5 = puVar5 + 1;
              } while (puVar14 != puVar6);
              puVar6 = (undefined8 *)param_1[2];
              puVar5 = (undefined8 *)param_1[1];
              puVar14 = (undefined8 *)
                        ((long)local_48 + ((long)puVar14 + lVar7 & 0xfffffffffffffff8U) + 8);
            }
            pvVar10 = (void *)*param_1;
            *param_1 = local_58;
            param_1[1] = puStack_50;
            param_1[2] = puVar14;
            puVar8 = (undefined8 *)param_1[3];
            param_1[3] = local_40;
            local_48 = puVar6;
            if (puVar6 != puVar5) {
              local_48 = (undefined8 *)
                         ((~((long)puVar6 + (-8 - (long)puVar5)) & 0xfffffffffffffff8U) +
                         (long)puVar6);
            }
            local_58 = pvVar10;
            puStack_50 = puVar5;
            local_40 = puVar8;
            if (pvVar10 != (void *)0x0) {
              operator_delete(pvVar10);
              puVar14 = (undefined8 *)param_1[2];
            }
          }
          else {
            lVar7 = (long)puVar6 - (long)puVar5 >> 3;
            lVar7 = (lVar7 + 1) - (lVar7 + 1 >> 0x3f) >> 1;
            puVar14 = puVar6 + -lVar7;
            if (uVar9 != 0) {
              _memmove(puVar14,puVar6,sVar15);
              puVar6 = (undefined8 *)local_60[1];
            }
            puVar14 = puVar14 + uVar9;
            local_60[2] = puVar14;
            local_60[1] = puVar6 + -lVar7;
            param_1 = local_60;
          }
        }
        *puVar14 = pvVar3;
        goto LAB_100aae3ac;
      }
      if (puVar6 == puVar5) {
        if (puVar14 < puVar8) {
          if (uVar9 == 0) {
            puVar6 = puVar14;
          }
          else {
            puVar14 = puVar14 + -uVar9;
            _memmove(puVar14,puVar6,sVar15);
            puVar6 = (undefined8 *)param_1[2];
          }
          param_1[1] = puVar14;
          param_1[2] = puVar6;
          puVar6 = puVar14;
        }
        else {
          uVar9 = 1;
          if (uVar4 != 0) {
            uVar9 = uVar4;
          }
          FUN_100aaea08(&local_58,uVar9,uVar9 + 3 >> 2,local_60 + 3);
          puVar6 = (undefined8 *)param_1[1];
          puVar14 = (undefined8 *)param_1[2];
          if (puVar6 == puVar14) {
            puVar14 = puVar6;
          }
          else {
            lVar7 = -8 - (long)puVar6;
            puVar5 = local_48;
            do {
              *puVar5 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar5 = puVar5 + 1;
            } while (puVar14 != puVar6);
            puVar6 = (undefined8 *)param_1[2];
            local_48 = (undefined8 *)
                       ((long)local_48 + ((long)puVar14 + lVar7 & 0xfffffffffffffff8U) + 8);
            puVar14 = (undefined8 *)param_1[1];
          }
          pvVar10 = (void *)*param_1;
          *param_1 = local_58;
          param_1[1] = puStack_50;
          param_1[2] = local_48;
          puVar5 = (undefined8 *)param_1[3];
          param_1[3] = local_40;
          local_48 = puVar6;
          if (puVar6 != puVar14) {
            local_48 = (undefined8 *)
                       ((~((long)puVar6 + (-8 - (long)puVar14)) & 0xfffffffffffffff8U) +
                       (long)puVar6);
          }
          puVar6 = puStack_50;
          local_58 = pvVar10;
          puStack_50 = puVar14;
          local_40 = puVar5;
          if (pvVar10 != (void *)0x0) {
            operator_delete(pvVar10);
            puVar6 = (undefined8 *)param_1[1];
          }
        }
      }
      param_1 = local_60;
      puVar6[-1] = pvVar3;
      pvVar3 = (void *)local_60[1];
      puVar14 = (undefined8 *)local_60[2];
      local_60[1] = (long)pvVar3 + -8;
      uVar1 = *(undefined8 *)((long)pvVar3 + -8);
      local_60[1] = pvVar3;
      if (puVar14 == (undefined8 *)local_60[3]) {
        pvVar10 = (void *)*local_60;
        if (pvVar3 < pvVar10 || (long)pvVar3 - (long)pvVar10 == 0) {
          uVar4 = (long)local_60[3] - (long)pvVar10 >> 2;
          uVar9 = 1;
          if (uVar4 != 0) {
            uVar9 = uVar4;
          }
          FUN_100aaea08(&local_58,uVar9,uVar9 >> 2,local_60 + 3);
          puVar6 = (undefined8 *)param_1[1];
          puVar14 = (undefined8 *)param_1[2];
          if (puVar6 == puVar14) {
            puVar5 = puVar6;
            puVar14 = local_48;
          }
          else {
            lVar7 = -8 - (long)puVar6;
            puVar5 = local_48;
            do {
              *puVar5 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar5 = puVar5 + 1;
            } while (puVar14 != puVar6);
            puVar6 = (undefined8 *)param_1[2];
            puVar5 = (undefined8 *)param_1[1];
            puVar14 = (undefined8 *)
                      ((long)local_48 + ((long)puVar14 + lVar7 & 0xfffffffffffffff8U) + 8);
          }
          pvVar3 = (void *)*param_1;
          *param_1 = local_58;
          param_1[1] = puStack_50;
          param_1[2] = puVar14;
          puVar8 = (undefined8 *)param_1[3];
          param_1[3] = local_40;
          local_48 = puVar6;
          if (puVar6 != puVar5) {
            local_48 = (undefined8 *)
                       ((~((long)puVar6 + (-8 - (long)puVar5)) & 0xfffffffffffffff8U) + (long)puVar6
                       );
          }
          local_58 = pvVar3;
          puStack_50 = puVar5;
          local_40 = puVar8;
          if (pvVar3 != (void *)0x0) {
            operator_delete(pvVar3);
            puVar14 = (undefined8 *)param_1[2];
          }
        }
        else {
          lVar7 = (long)pvVar3 - (long)pvVar10 >> 3;
          lVar7 = (lVar7 + 1) - (lVar7 + 1 >> 0x3f) >> 1;
          pvVar10 = (void *)((long)pvVar3 + lVar7 * -8);
          lVar13 = (long)puVar14 - (long)pvVar3 >> 3;
          if (lVar13 != 0) {
            _memmove(pvVar10,pvVar3,(long)puVar14 - (long)pvVar3);
            pvVar3 = (void *)local_60[1];
          }
          puVar14 = (undefined8 *)((long)pvVar10 + lVar13 * 8);
          local_60[2] = puVar14;
          local_60[1] = (void *)((long)pvVar3 + lVar7 * -8);
          param_1 = local_60;
        }
      }
      *puVar14 = uVar1;
      puVar14 = (undefined8 *)(param_1[2] + 8);
      param_1[2] = puVar14;
    }
    else {
      uVar11 = 1;
      if (uVar4 != 0) {
        uVar11 = uVar4;
      }
      FUN_100aaea08(local_88,uVar11,uVar9,param_1 + 3);
      pvVar3 = operator_new(0x1000);
      puVar14 = local_78;
      if (local_78 == puStack_70) {
        if ((ulong)local_88._8_8_ < (ulong)local_88._0_8_ || local_88._8_8_ - local_88._0_8_ == 0) {
          uVar4 = (long)puStack_70 - local_88._0_8_ >> 2;
          uVar9 = 1;
          if (uVar4 != 0) {
            uVar9 = uVar4;
          }
          FUN_100aaea08(&local_58,uVar9,uVar9 >> 2,local_68);
          pvVar10 = local_58;
          puVar6 = puStack_70;
          if ((undefined8 *)local_88._8_8_ == puVar14) {
            puVar5 = local_48;
            local_48 = puVar14;
          }
          else {
            puVar8 = (undefined8 *)local_88._8_8_;
            puVar5 = local_48;
            do {
              *puVar5 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar5 = puVar5 + 1;
            } while (puVar14 != puVar8);
            puVar5 = (undefined8 *)
                     ((long)local_48 +
                     ((long)puVar14 + (-8 - local_88._8_8_) & 0xfffffffffffffff8U) + 8);
            puVar14 = (undefined8 *)local_88._8_8_;
            local_48 = local_78;
          }
          uVar1 = local_88._0_8_;
          local_58 = (void *)local_88._0_8_;
          local_88._8_8_ = puStack_50;
          local_88._0_8_ = pvVar10;
          puStack_70 = local_40;
          local_40 = puVar6;
          if (local_48 != puVar14) {
            local_48 = (undefined8 *)
                       ((~((long)local_48 + (-8 - (long)puVar14)) & 0xfffffffffffffff8U) +
                       (long)local_48);
          }
          local_78 = puVar5;
          puStack_50 = puVar14;
          if ((void *)uVar1 != (void *)0x0) {
            operator_delete((void *)uVar1);
          }
        }
        else {
          lVar7 = (long)(local_88._8_8_ - local_88._0_8_) >> 3;
          lVar7 = (lVar7 + 1) - (lVar7 + 1 >> 0x3f) >> 1;
          pvVar10 = (void *)(local_88._8_8_ + lVar7 * -8);
          lVar13 = (long)local_78 - local_88._8_8_ >> 3;
          if (lVar13 != 0) {
            _memmove(pvVar10,(void *)local_88._8_8_,(long)local_78 - local_88._8_8_);
          }
          local_88._8_8_ = (void *)(local_88._8_8_ + lVar7 * -8);
          param_1 = local_60;
          local_78 = (undefined8 *)((long)pvVar10 + lVar13 * 8);
        }
      }
      *local_78 = pvVar3;
      local_78 = local_78 + 1;
      puVar6 = (undefined8 *)param_1[2];
      puVar5 = puVar6;
      if (puVar6 != (undefined8 *)param_1[1]) {
        puVar14 = (undefined8 *)local_88._8_8_;
        do {
          puVar6 = local_78;
          auVar2 = local_88;
          if (puVar14 == (undefined8 *)local_88._0_8_) {
            if (local_78 < puStack_70) {
              lVar7 = (long)puStack_70 - (long)local_78 >> 3;
              lVar13 = (lVar7 + 1) - (lVar7 + 1 >> 0x3f) >> 1;
              puVar6 = local_78 + lVar13;
              lVar7 = (long)local_78 - local_88._0_8_ >> 3;
              if (lVar7 != 0) {
                puVar6 = puVar6 + -lVar7;
                _memmove(puVar6,puVar14,(long)local_78 - local_88._0_8_);
              }
              local_88._8_8_ = puVar6;
              puVar14 = puVar6;
              param_1 = local_60;
              auVar2 = local_88;
              local_78 = local_78 + lVar13;
            }
            else {
              lVar7 = (long)puStack_70 - local_88._0_8_ >> 2;
              if (lVar7 == 0) {
                lVar7 = 1;
              }
              FUN_100aaea08(&local_58,lVar7,lVar7 + 3U >> 2,local_68);
              puVar14 = puStack_70;
              if ((undefined8 *)local_88._8_8_ == puVar6) {
                puVar8 = local_48;
                local_48 = puVar6;
              }
              else {
                uVar9 = (long)puVar6 + (-8 - local_88._8_8_);
                puVar12 = (undefined8 *)local_88._8_8_;
                puVar8 = local_48;
                do {
                  *puVar8 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar8 = puVar8 + 1;
                } while (puVar6 != puVar12);
                puVar6 = (undefined8 *)local_88._8_8_;
                puVar8 = (undefined8 *)((long)local_48 + (uVar9 & 0xfffffffffffffff8) + 8);
                local_48 = local_78;
              }
              uVar1 = local_88._0_8_;
              auVar2._8_8_ = puStack_50;
              auVar2._0_8_ = local_58;
              local_58 = (void *)local_88._0_8_;
              puStack_70 = local_40;
              local_40 = puVar14;
              if (local_48 != puVar6) {
                local_48 = (undefined8 *)
                           ((~((long)local_48 + (-8 - (long)puVar6)) & 0xfffffffffffffff8U) +
                           (long)local_48);
              }
              local_78 = puVar8;
              if ((void *)local_88._0_8_ == (void *)0x0) {
                puVar14 = puStack_50;
                puStack_50 = puVar6;
              }
              else {
                local_88 = auVar2;
                puStack_50 = puVar6;
                operator_delete((void *)uVar1);
                puVar14 = (undefined8 *)local_88._8_8_;
                auVar2 = local_88;
              }
            }
          }
          local_88 = auVar2;
          puVar5 = puVar5 + -1;
          puVar14[-1] = *puVar5;
          puVar14 = (undefined8 *)(local_88._8_8_ + -8);
          local_88._8_8_ = puVar14;
        } while (puVar5 != (undefined8 *)param_1[1]);
        puVar6 = (undefined8 *)param_1[2];
      }
      puVar14 = local_78;
      pvVar3 = (void *)*param_1;
      *param_1 = local_88._0_8_;
      param_1[1] = local_88._8_8_;
      local_88._8_8_ = puVar5;
      local_88._0_8_ = pvVar3;
      puVar8 = (undefined8 *)param_1[3];
      param_1[2] = local_78;
      param_1[3] = puStack_70;
      local_78 = puVar6;
      if (puVar5 != puVar6) {
        local_78 = (undefined8 *)
                   ((~((long)puVar6 + (-8 - (long)puVar5)) & 0xfffffffffffffff8U) + (long)puVar6);
      }
      puStack_70 = puVar8;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
        puVar14 = (undefined8 *)param_1[2];
      }
    }
  }
  else {
    param_1[4] = uVar9 - 0x80;
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    param_1[1] = puVar6;
    if ((undefined8 *)param_1[3] == puVar14) {
      puVar5 = (undefined8 *)*param_1;
      if (puVar6 < puVar5 || (long)puVar6 - (long)puVar5 == 0) {
        uVar4 = (long)param_1[3] - (long)puVar5 >> 2;
        uVar9 = 1;
        if (uVar4 != 0) {
          uVar9 = uVar4;
        }
        FUN_100aaea08(&local_58,uVar9,uVar9 >> 2,param_1 + 3);
        puVar6 = (undefined8 *)param_1[1];
        puVar14 = (undefined8 *)param_1[2];
        if (puVar6 == puVar14) {
          puVar5 = puVar6;
          puVar14 = local_48;
        }
        else {
          lVar7 = -8 - (long)puVar6;
          puVar5 = local_48;
          do {
            *puVar5 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar5 = puVar5 + 1;
          } while (puVar14 != puVar6);
          puVar6 = (undefined8 *)param_1[2];
          puVar5 = (undefined8 *)param_1[1];
          puVar14 = (undefined8 *)
                    ((long)local_48 + ((long)puVar14 + lVar7 & 0xfffffffffffffff8U) + 8);
        }
        pvVar3 = (void *)*param_1;
        *param_1 = local_58;
        param_1[1] = puStack_50;
        param_1[2] = puVar14;
        puVar8 = (undefined8 *)param_1[3];
        param_1[3] = local_40;
        local_48 = puVar6;
        if (puVar6 != puVar5) {
          local_48 = (undefined8 *)
                     ((~((long)puVar6 + (-8 - (long)puVar5)) & 0xfffffffffffffff8U) + (long)puVar6);
        }
        local_58 = pvVar3;
        puStack_50 = puVar5;
        local_40 = puVar8;
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
          puVar14 = (undefined8 *)param_1[2];
        }
      }
      else {
        lVar7 = (long)puVar6 - (long)puVar5 >> 3;
        lVar7 = (lVar7 + 1) - (lVar7 + 1 >> 0x3f) >> 1;
        puVar5 = puVar6 + -lVar7;
        lVar13 = (long)puVar14 - (long)puVar6 >> 3;
        if (lVar13 != 0) {
          _memmove(puVar5,puVar6,(long)puVar14 - (long)puVar6);
          puVar6 = (undefined8 *)local_60[1];
        }
        puVar14 = puVar5 + lVar13;
        local_60[2] = puVar14;
        local_60[1] = puVar6 + -lVar7;
        param_1 = local_60;
      }
    }
    *puVar14 = uVar1;
LAB_100aae3ac:
    puVar14 = (undefined8 *)(param_1[2] + 8);
    param_1[2] = puVar14;
  }
  lVar13 = param_1[5];
  puVar6 = (undefined8 *)param_1[1];
  uVar9 = param_1[4];
LAB_100aae985:
  if (puVar14 == puVar6) {
    lVar7 = 0;
  }
  else {
    lVar7 = (ulong)((uint)(uVar9 + lVar13) & 0x7f) * 0x20 + puVar6[uVar9 + lVar13 >> 7];
  }
  FUN_100aadf00(lVar7,param_2);
  param_1[5] = param_1[5] + 1;
  return;
}

