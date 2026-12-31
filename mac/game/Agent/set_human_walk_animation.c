// Agent::set_human_walk_animation(rglVec2 const&, float const&)  macOS 0x100a87d28

void FUN_100a87d28(long param_1,float *param_2,float *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auVar9 [12];
  float fVar11;
  undefined1 auVar10 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_78 [8];
  ulong local_58;
  uint local_34;
  
  iVar3 = FUN_100a888bc();
  fVar12 = (float)*(undefined8 *)param_2;
  fVar11 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
  fVar17 = SQRT(fVar11 * fVar11 + fVar12 * fVar12);
  fVar16 = *(float *)(param_1 + 0x2c0);
  fVar13 = (float)*(undefined8 *)(param_1 + 0x2fc);
  fVar14 = (float)((ulong)*(undefined8 *)(param_1 + 0x2fc) >> 0x20);
  uVar8 = *(uint *)(param_1 + 0x308) & 7;
  while( true ) {
    iVar4 = 1;
    if ((fVar17 < *(float *)(&DAT_100b4fd74 + (long)(int)uVar8 * 8) ||
         fVar17 == *(float *)(&DAT_100b4fd74 + (long)(int)uVar8 * 8)) &&
       (iVar4 = -1, *(float *)(&DAT_100b4fd70 + (long)(int)uVar8 * 8) <= fVar17)) break;
    uVar8 = uVar8 + iVar4;
  }
  if (uVar8 == 1) {
    fVar15 = SQRT(fVar13 * fVar13 + fVar14 * fVar14);
    uVar8 = (2.32 < fVar15 && 0.1 < (fVar11 * fVar14 + fVar12 * fVar13) / (fVar17 * fVar15 + 0.001))
            + 1;
  }
  if ((DAT_1014b36d8 != 0) &&
     ((*(char *)(param_1 + 0x138) != '\0' ||
      (((((*(int *)(param_1 + 0x7f8) == 0x7c && (fVar11 == 0.0)) && (!NAN(fVar11))) &&
        ((fVar12 == 0.0 && (!NAN(fVar12))))) &&
       (*(float *)(param_1 + 0x814) <= 0.99 && *(float *)(param_1 + 0x814) != 0.99)))))) {
    uVar8 = 0xffffffff;
  }
  iVar4 = 0;
  if ((-1 < (long)*(int *)(param_1 + 0x828)) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0xa38) + 0x338),
     0.05 < *(float *)(*(long *)(lVar1 + 0x70) + 0xe0))) {
    FUN_1008e32a2(local_78,lVar1,
                  *(long *)(DAT_102826208 + 0x98 + (long)*(int *)(param_1 + 0x828) * 0x148) + 0x18 +
                  (long)*(int *)(param_1 + 0x830) * 0x148,0);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = local_58;
    fVar12 = (float)(local_58 >> 0x20);
    fVar12 = SQRT(fVar12 * fVar12 + (float)local_58 * (float)local_58);
    if (0.0 < fVar12) {
      auVar2._4_4_ = fVar12;
      auVar2._0_4_ = fVar12;
      auVar2._8_8_ = 0;
      divps(auVar10,auVar2);
    }
    fVar12 = (float)_atan2f();
    iVar4 = -1;
    if ((fVar12 <= 0.5) && (iVar4 = 0, fVar12 < -0.5)) {
      iVar4 = 1;
    }
  }
  iVar5 = *(int *)(param_1 + 0x2ac);
  if (iVar4 != iVar5) {
    lVar1 = (&DAT_101843d90)[*(int *)(param_1 + 0x2b0)];
    if (0.45 < (float)(lVar1 - *(long *)(param_1 + 0x2b8)) / 100000.0) {
      iVar7 = -1;
      if ((iVar4 < iVar5) || (iVar7 = 1, iVar5 < iVar4)) {
        iVar5 = iVar5 + iVar7;
        *(int *)(param_1 + 0x2ac) = iVar5;
      }
      *(long *)(param_1 + 0x2b8) = lVar1;
    }
    iVar4 = iVar5;
  }
  if (uVar8 == 0xffffffff) goto LAB_100a88234;
  if (uVar8 == 1) {
    fVar16 = *(float *)(param_1 + 0x2c0) * 1.5;
    fVar12 = *param_2;
    fVar11 = param_2[1];
    if (ABS(fVar11) * 0.5 <= ABS(fVar12)) {
      fVar13 = ABS(fVar12) * 0.5;
      if (fVar11 <= fVar13) {
        if (-fVar11 <= fVar13) {
          if (fVar12 <= 0.0) {
            if (iVar4 == -1) {
              local_34 = 0x61;
            }
            else if (iVar4 == 1) {
              local_34 = 0x60;
            }
            else if (iVar3 == 2) {
              local_34 = 0x5f;
            }
            else if (iVar3 == 3) {
              local_34 = 0x5e;
            }
            else {
              local_34 = iVar3 == 1 | 0x5c;
            }
          }
          else if (iVar4 == -1) {
            local_34 = 0x5b;
          }
          else if (iVar4 == 1) {
            local_34 = 0x5a;
          }
          else if (iVar3 == 2) {
            local_34 = 0x59;
          }
          else if (iVar3 == 3) {
            local_34 = 0x58;
          }
          else {
            local_34 = iVar3 == 1 | 0x56;
          }
        }
        else if (fVar12 <= 0.0) {
          if (iVar4 == -1) {
            local_34 = 0x73;
          }
          else if (iVar4 == 1) {
            local_34 = 0x72;
          }
          else if (iVar3 == 2) {
            local_34 = 0x71;
          }
          else if (iVar3 == 3) {
            local_34 = 0x70;
          }
          else {
            local_34 = iVar3 == 1 | 0x6e;
          }
        }
        else if (iVar4 == -1) {
          local_34 = 0x79;
        }
        else if (iVar4 == 1) {
          local_34 = 0x78;
        }
        else if (iVar3 == 2) {
          local_34 = 0x77;
        }
        else if (iVar3 == 3) {
          local_34 = 0x76;
        }
        else {
          local_34 = iVar3 == 1 | 0x74;
        }
      }
      else if (fVar12 <= 0.0) {
        if (iVar4 == -1) {
          local_34 = 0x6d;
        }
        else if (iVar4 == 1) {
          local_34 = 0x6c;
        }
        else if (iVar3 == 2) {
          local_34 = 0x6b;
        }
        else if (iVar3 == 3) {
          local_34 = 0x6a;
        }
        else {
          local_34 = iVar3 == 1 | 0x68;
        }
      }
      else if (iVar4 == -1) {
        local_34 = 0x67;
      }
      else if (iVar4 == 1) {
        local_34 = 0x66;
      }
      else if (iVar3 == 2) {
        local_34 = 0x65;
      }
      else if (iVar3 == 3) {
        local_34 = 100;
      }
      else {
        local_34 = iVar3 == 1 | 0x62;
      }
    }
    else if (fVar11 <= 0.0) {
      if (iVar4 == -1) {
        local_34 = 0x55;
      }
      else if (iVar4 == 1) {
        local_34 = 0x54;
      }
      else if (iVar3 == 2) {
        local_34 = 0x52;
      }
      else if (iVar3 == 3) {
        local_34 = 0x53;
      }
      else {
        local_34 = iVar3 == 1 | 0x50;
      }
    }
    else if (iVar4 == -1) {
      local_34 = 0x4f;
    }
    else if (iVar4 == 1) {
      local_34 = 0x4e;
    }
    else if (iVar3 - 1U < 3) {
      local_34 = iVar3 + 0x4a;
    }
    else {
      local_34 = *(uint *)(param_1 + 0x130);
    }
  }
  else if (uVar8 == 2) {
    uVar6 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ac +
                     (long)*(int *)(param_1 + 0x2d0) * 0x1070) >> 4 & 0xf;
    if ((int)DAT_10383764c < (int)uVar6) {
      uVar6 = DAT_10383764c;
    }
    fVar16 = (((float)(int)uVar6 + 30.0) * *(float *)(param_1 + 0x2c0) * 2.1) / 30.0;
    fVar12 = *param_2;
    fVar11 = param_2[1];
    fVar16 = (float)((uint)(fVar16 * 0.7) & -(uint)(fVar11 < -0.1) |
                    ~-(uint)(fVar11 < -0.1) & (uint)fVar16);
    if (ABS(fVar11) * 0.5 <= ABS(fVar12)) {
      fVar13 = ABS(fVar12) * 0.5;
      if (fVar11 <= fVar13) {
        if (-fVar11 <= fVar13) {
          if (fVar12 <= 0.0) {
            if (iVar4 == -1) {
              local_34 = 0x49;
            }
            else if (iVar4 == 1) {
              local_34 = 0x48;
            }
            else if (iVar3 == 2) {
              local_34 = 0x47;
            }
            else if (iVar3 == 3) {
              local_34 = 0x46;
            }
            else {
              local_34 = iVar3 == 1 | 0x44;
            }
          }
          else if (iVar4 == -1) {
            local_34 = 0x43;
          }
          else if (iVar4 == 1) {
            local_34 = 0x42;
          }
          else if (iVar3 == 2) {
            local_34 = 0x41;
          }
          else if (iVar3 == 3) {
            local_34 = 0x40;
          }
          else {
            local_34 = iVar3 == 1 | 0x3e;
          }
        }
        else if (fVar12 <= 0.0) {
          if (iVar4 == -1) {
            local_34 = 0x3d;
          }
          else if (iVar4 == 1) {
            local_34 = 0x3c;
          }
          else if (iVar3 == 2) {
            local_34 = 0x3a;
          }
          else if (iVar3 == 3) {
            local_34 = 0x3b;
          }
          else {
            local_34 = iVar3 == 1 | 0x38;
          }
        }
        else if (iVar4 == -1) {
          local_34 = 0x37;
        }
        else if (iVar4 == 1) {
          local_34 = 0x36;
        }
        else if (iVar3 == 2) {
          local_34 = 0x34;
        }
        else if (iVar3 == 3) {
          local_34 = 0x35;
        }
        else {
          local_34 = iVar3 == 1 | 0x32;
        }
      }
      else if (fVar12 <= 0.0) {
        if (iVar4 == -1) {
          local_34 = 0x2b;
        }
        else if (iVar4 == 1) {
          local_34 = 0x2a;
        }
        else if (iVar3 == 2) {
          local_34 = 0x28;
        }
        else if (iVar3 == 3) {
          local_34 = 0x29;
        }
        else {
          local_34 = iVar3 == 1 | 0x26;
        }
      }
      else if (iVar4 == -1) {
        local_34 = 0x25;
      }
      else if (iVar4 == 1) {
        local_34 = 0x24;
      }
      else if (iVar3 == 2) {
        local_34 = 0x22;
      }
      else if (iVar3 == 3) {
        local_34 = 0x23;
      }
      else {
        local_34 = iVar3 == 1 | 0x20;
      }
    }
    else if (fVar11 <= 0.0) {
      if (iVar4 == -1) {
        local_34 = 0x31;
      }
      else if (iVar4 == 1) {
        local_34 = 0x30;
      }
      else if (iVar3 == 2) {
        local_34 = 0x2e;
      }
      else if (iVar3 == 3) {
        local_34 = 0x2f;
      }
      else {
        local_34 = iVar3 == 1 | 0x2c;
      }
    }
    else if (iVar4 == -1) {
      local_34 = 0x1f;
    }
    else if (iVar4 == 1) {
      local_34 = 0x1e;
    }
    else if (iVar3 == 2) {
      local_34 = 0x1c;
    }
    else if (iVar3 == 3) {
      local_34 = 0x1d;
    }
    else {
      local_34 = iVar3 == 1 | 0x1a;
    }
  }
  else {
    if ((*(int *)(DAT_1018450c0 + 0x14174) != 0) &&
       (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0))) {
LAB_100a88234:
      FUN_100a88958(param_1);
      goto LAB_100a88844;
    }
    if (-0.01 <= *param_3) {
      if (*param_3 <= 0.01) goto LAB_100a88234;
      if (iVar3 == 2) {
        local_34 = 0x11;
      }
      else if (iVar3 == 3) {
        local_34 = 0x13;
      }
      else {
        local_34 = (uint)(iVar3 == 1) * 2 + 0xd;
      }
    }
    else if (iVar3 == 2) {
      local_34 = 0x10;
    }
    else if (iVar3 == 3) {
      local_34 = 0x12;
    }
    else {
      local_34 = (uint)(iVar3 == 1) * 2 + 0xc;
    }
  }
  local_78[0] = 0;
  FUN_100a764e6(param_1,local_78);
LAB_100a88844:
  auVar9 = ZEXT812(0x3fe66666);
  if (fVar17 / fVar16 <= auVar9._0_4_) {
    auVar9._4_8_ = auVar9._4_8_;
    auVar9._0_4_ = fVar17 / fVar16;
  }
  fVar16 = auVar9._0_4_;
  *(float *)(param_1 + 0x304) = fVar16;
  *(uint *)(param_1 + 0x818) =
       ~-(uint)(0.001 < fVar16) & 0x3f800000 | (uint)(1.0 / fVar16) & -(uint)(0.001 < fVar16);
  if (-1 < (int)uVar8) {
    *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) & 0xfffffff8 | uVar8;
  }
  return;
}

