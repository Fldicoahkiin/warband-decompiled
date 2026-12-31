// Agent::set_human_walk_animation(rglVec2 const&, float const&)  Windows 0x4b7cf0

void __thiscall FUN_004b7cf0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float local_58;
  uint local_54;
  float local_48;
  int iStack_44;
  undefined1 local_40 [32];
  float local_20;
  int local_1c;
  
  iVar4 = FUN_004a79e0();
  pfVar6 = param_2;
  fVar8 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar8;
  local_58 = *(float *)(param_1 + 0x288);
  fVar8 = (float10)FUN_00623ff0();
  local_48 = (float)fVar8;
  local_54 = *(uint *)(param_1 + 0x2d0) & 7;
  while( true ) {
    for (; *(float *)(&DAT_0080ec90 + local_54 * 8) < fVar1; local_54 = local_54 + 1) {
    }
    if (*(float *)(&DAT_0080ec8c + local_54 * 8) <= fVar1) break;
    local_54 = local_54 - 1;
  }
  if (((local_54 == 1) &&
      (0.1 < (*pfVar6 * *(float *)(param_1 + 0x2c4) + *(float *)(param_1 + 0x2c8) * pfVar6[1]) /
             (local_48 * fVar1 + 0.001))) && (2.32 < local_48)) {
    local_54 = 2;
  }
  if ((DAT_00a6f268 != 0) &&
     ((*(char *)(param_1 + 300) != '\0' ||
      (((*(int *)(param_1 + 0x6b4) == 0x7c && (*(float *)(param_1 + 0x6d0) < 0.99)) &&
       (cVar3 = FUN_0049f400(), cVar3 == '\0')))))) {
    local_54 = 0xffffffff;
  }
  iVar7 = 0;
  if ((-1 < *(int *)(param_1 + 0x6e4)) &&
     (0.05 < *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 200))) {
    local_48 = 0.0;
    FUN_0044e2c0(local_40,*(int *)(*(int *)(param_1 + 0x6e4) * 0x134 + 0x90 + DAT_01d9dfa0) + 0x18 +
                          *(int *)(param_1 + 0x6ec) * 0x13c,&local_48,param_1 + 0x700);
    local_48 = local_20;
    iStack_44 = local_1c;
    FUN_00433480();
    fVar8 = (float10)FUN_00629b1a();
    local_48 = (float)fVar8;
    if (local_48 <= 0.5) {
      if (local_48 < -0.5) {
        iVar7 = 1;
      }
    }
    else {
      iVar7 = -1;
    }
    pfVar6 = param_2;
  }
  iVar5 = *(int *)(param_1 + 0x274);
  if (iVar7 != iVar5) {
    local_48 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0x278) * 2] - *(uint *)(param_1 + 0x280));
    iStack_44 = ((&DAT_008b84cc)[*(int *)(param_1 + 0x278) * 2] - *(int *)(param_1 + 0x284)) -
                (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x278) * 2] <
                      *(uint *)(param_1 + 0x280));
    param_2 = (float *)(float)((float10)CONCAT44(iStack_44,local_48) / (float10)100000.0);
    if (0.45 < (float)param_2) {
      if (iVar7 < iVar5) {
        iVar5 = iVar5 + -1;
LAB_004b7f6e:
        *(int *)(param_1 + 0x274) = iVar5;
      }
      else if (iVar5 < iVar7) {
        iVar5 = iVar5 + 1;
        goto LAB_004b7f6e;
      }
      *(undefined4 *)(param_1 + 0x280) = (&DAT_008b84c8)[*(int *)(param_1 + 0x278) * 2];
      *(undefined4 *)(param_1 + 0x284) = (&DAT_008b84cc)[*(int *)(param_1 + 0x278) * 2];
    }
  }
  if (local_54 == 2) {
    iVar7 = FUN_0048b460(0x19);
    local_58 = (*(float *)(param_1 + 0x288) * 2.1 * ((float)iVar7 + 30.0)) / 30.0;
    if (pfVar6[1] < -0.1) {
      local_58 = local_58 * 0.7;
    }
    if (ABS(*pfVar6) < ABS(pfVar6[1]) * 0.5) {
      iVar7 = *(int *)(param_1 + 0x274);
      if (pfVar6[1] <= 0.0) {
        if (iVar7 == -1) {
          param_2 = (float *)0x31;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x30;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x2e;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x2f;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else {
          param_2 = (float *)(0x2d - (uint)(iVar4 != 1));
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
      }
      else if (iVar7 == -1) {
        param_2 = (float *)0x1f;
        param_3 = (float *)0x0;
        FUN_004abb90(&param_3,&param_2);
      }
      else if (iVar7 == 1) {
        param_2 = (float *)0x1e;
        param_3 = (float *)0x0;
        FUN_004abb90(&param_3,&param_2);
      }
      else if (iVar4 == 2) {
        param_2 = (float *)0x1c;
        param_3 = (float *)0x0;
        FUN_004abb90(&param_3,&param_2);
      }
      else if (iVar4 == 3) {
        param_2 = (float *)0x1d;
        param_3 = (float *)0x0;
        FUN_004abb90(&param_3,&param_2);
      }
      else {
        param_2 = (float *)(0x1b - (uint)(iVar4 != 1));
        param_3 = (float *)0x0;
        FUN_004abb90(&param_3,&param_2);
      }
      goto LAB_004b8d88;
    }
    fVar2 = ABS(*pfVar6) * 0.5;
    if (pfVar6[1] <= fVar2) {
      if (-pfVar6[1] <= fVar2) {
        iVar7 = *(int *)(param_1 + 0x274);
        if (*pfVar6 <= 0.0) {
          if (iVar7 == -1) {
            param_2 = (float *)0x49;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar7 == 1) {
            param_2 = (float *)0x48;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 2) {
            param_2 = (float *)0x47;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 3) {
            param_2 = (float *)0x46;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else {
            param_2 = (float *)(0x45 - (uint)(iVar4 != 1));
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
        }
        else if (iVar7 == -1) {
          param_2 = (float *)0x43;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x42;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x41;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x40;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else {
          param_2 = (float *)(0x3f - (uint)(iVar4 != 1));
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        goto LAB_004b8d88;
      }
      iVar7 = *(int *)(param_1 + 0x274);
      if (*pfVar6 > 0.0) {
        if (iVar7 == -1) {
          param_2 = (float *)0x37;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x36;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x34;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x35;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else {
          param_2 = (float *)(0x33 - (uint)(iVar4 != 1));
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        goto LAB_004b8d88;
      }
      if (iVar7 == -1) {
        param_2 = (float *)0x3d;
      }
      else if (iVar7 == 1) {
        param_2 = (float *)0x3c;
      }
      else if (iVar4 == 2) {
        param_2 = (float *)0x3a;
      }
      else if (iVar4 == 3) {
        param_2 = (float *)0x3b;
      }
      else {
        param_2 = (float *)(0x39 - (uint)(iVar4 != 1));
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x274);
      if (*pfVar6 <= 0.0) {
        if (iVar7 == -1) {
          param_2 = (float *)0x2b;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x2a;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x28;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x29;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else {
          param_2 = (float *)(0x27 - (uint)(iVar4 != 1));
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        goto LAB_004b8d88;
      }
      if (iVar7 == -1) {
        param_2 = (float *)0x25;
      }
      else if (iVar7 == 1) {
        param_2 = (float *)0x24;
      }
      else if (iVar4 == 2) {
        param_2 = (float *)0x22;
      }
      else if (iVar4 == 3) {
        param_2 = (float *)0x23;
      }
      else {
        param_2 = (float *)(0x21 - (uint)(iVar4 != 1));
      }
    }
  }
  else {
    if (local_54 != 1) {
      if ((local_54 != 0xffffffff) &&
         ((*(int *)(DAT_008b82a0 + 0x140d4) == 0 ||
          (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94))))) {
        if (*param_3 < -0.01) {
          if (iVar4 == 2) {
            param_2 = (float *)0x10;
          }
          else if (iVar4 == 3) {
            param_2 = (float *)0x12;
          }
          else {
            param_2 = (float *)((uint)(iVar4 == 1) * 2 + 0xc);
          }
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
          goto LAB_004b8d88;
        }
        if (0.01 < *param_3) {
          if (iVar4 == 2) {
            param_2 = (float *)0x11;
          }
          else if (iVar4 == 3) {
            param_2 = (float *)0x13;
          }
          else {
            param_2 = (float *)((uint)(iVar4 == 1) * 2 + 0xd);
          }
          goto LAB_004b8d66;
        }
      }
      FUN_004af9f0();
      goto LAB_004b8d88;
    }
    local_58 = *(float *)(param_1 + 0x288) * 1.5;
    if (ABS(pfVar6[1]) * 0.5 <= ABS(*pfVar6)) {
      fVar2 = ABS(*pfVar6) * 0.5;
      if (fVar2 < pfVar6[1]) {
        iVar7 = *(int *)(param_1 + 0x274);
        if (*pfVar6 <= 0.0) {
          if (iVar7 == -1) {
            param_2 = (float *)0x6d;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar7 == 1) {
            param_2 = (float *)0x6c;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 2) {
            param_2 = (float *)0x6b;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 3) {
            param_2 = (float *)0x6a;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else {
            param_2 = (float *)(0x69 - (uint)(iVar4 != 1));
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
        }
        else if (iVar7 == -1) {
          param_2 = (float *)0x67;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x66;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x65;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x64;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else {
          param_2 = (float *)(99 - (uint)(iVar4 != 1));
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        goto LAB_004b8d88;
      }
      if (-pfVar6[1] <= fVar2) {
        iVar7 = *(int *)(param_1 + 0x274);
        if (*pfVar6 > 0.0) {
          if (iVar7 == -1) {
            param_2 = (float *)0x5b;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar7 == 1) {
            param_2 = (float *)0x5a;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 2) {
            param_2 = (float *)0x59;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 3) {
            param_2 = (float *)0x58;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else {
            param_2 = (float *)(0x57 - (uint)(iVar4 != 1));
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          goto LAB_004b8d88;
        }
        if (iVar7 == -1) {
          param_2 = (float *)0x61;
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x60;
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x5f;
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x5e;
        }
        else {
          param_2 = (float *)(0x5d - (uint)(iVar4 != 1));
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x274);
        if (*pfVar6 <= 0.0) {
          if (iVar7 == -1) {
            param_2 = (float *)0x73;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar7 == 1) {
            param_2 = (float *)0x72;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 2) {
            param_2 = (float *)0x71;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else if (iVar4 == 3) {
            param_2 = (float *)0x70;
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          else {
            param_2 = (float *)(0x6f - (uint)(iVar4 != 1));
            param_3 = (float *)0x0;
            FUN_004abb90(&param_3,&param_2);
          }
          goto LAB_004b8d88;
        }
        if (iVar7 == -1) {
          param_2 = (float *)0x79;
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x78;
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x77;
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x76;
        }
        else {
          param_2 = (float *)(0x75 - (uint)(iVar4 != 1));
        }
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x274);
      if (0.0 < pfVar6[1]) {
        if (iVar7 == -1) {
          param_2 = (float *)0x4f;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar7 == 1) {
          param_2 = (float *)0x4e;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 2) {
          param_2 = (float *)0x4c;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 3) {
          param_2 = (float *)0x4d;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else if (iVar4 == 1) {
          param_2 = (float *)0x4b;
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        else {
          param_2 = *(float **)(param_1 + 0x124);
          param_3 = (float *)0x0;
          FUN_004abb90(&param_3,&param_2);
        }
        goto LAB_004b8d88;
      }
      if (iVar7 == -1) {
        param_2 = (float *)0x55;
      }
      else if (iVar7 == 1) {
        param_2 = (float *)0x54;
      }
      else if (iVar4 == 2) {
        param_2 = (float *)0x52;
      }
      else if (iVar4 == 3) {
        param_2 = (float *)0x53;
      }
      else {
        param_2 = (float *)(0x51 - (uint)(iVar4 != 1));
      }
    }
  }
LAB_004b8d66:
  param_3 = (float *)0x0;
  FUN_004abb90(&param_3,&param_2);
LAB_004b8d88:
  *(float *)(param_1 + 0x2cc) = fVar1 / local_58;
  if (1.8 < fVar1 / local_58) {
    *(undefined4 *)(param_1 + 0x2cc) = 0x3fe66666;
  }
  if (*(float *)(param_1 + 0x2cc) <= 0.001) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = 1.0 / *(float *)(param_1 + 0x2cc);
  }
  *(float *)(param_1 + 0x6d4) = fVar1;
  if (-1 < (int)local_54) {
    *(uint *)(param_1 + 0x2d0) = *(uint *)(param_1 + 0x2d0) & 0xfffffff8 | local_54;
  }
  return;
}

