// rglOpenGL_effect::CommitChanges()  macOS 0x100a53888

void FUN_100a53888(int *param_1)

{
  int *piVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  
  puVar5 = PTR____glewGetUniformLocation_100c10738;
  iVar6 = *param_1;
  if (iVar6 == 2) {
    iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(param_1[0xc5],"postFX_sampler0");
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1i_100c10760)(iVar6,0);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"postFX_sampler1");
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1i_100c10760)(iVar6,1);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"postFX_sampler2");
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1i_100c10760)(iVar6,2);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"postFX_sampler3");
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1i_100c10760)(iVar6,3);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"postFX_sampler4");
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1i_100c10760)(iVar6,4);
    }
    if (*(long *)(param_1 + 0x1c) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"color_value");
      param_1[0x14] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform4fv_100c10770)
                  (iVar6,param_1[0x15],*(undefined8 *)(param_1 + 0x1c));
      }
    }
    if (*(long *)(param_1 + 0x26) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"g_HalfPixel_ViewportSizeInv");
      param_1[0x1e] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform4fv_100c10770)
                  (iVar6,param_1[0x1f],*(undefined8 *)(param_1 + 0x26));
      }
    }
    if (*(long *)(param_1 + 0x4e) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"output_gamma");
      param_1[0x46] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform4fv_100c10770)
                  (iVar6,param_1[0x47],*(undefined8 *)(param_1 + 0x4e));
      }
    }
    if (*(long *)(param_1 + 0x58) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"output_gamma_inv");
      param_1[0x50] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform4fv_100c10770)
                  (iVar6,param_1[0x51],*(undefined8 *)(param_1 + 0x58));
      }
    }
    if (*(long *)(param_1 + 0x62) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"postfx_editor_vector");
      param_1[0x5a] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform4fv_100c10770)
                  (iVar6,param_1[0x5b],*(undefined8 *)(param_1 + 0x62));
      }
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"showing_ranged_data");
    param_1[100] = iVar6;
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1i_100c10760)(iVar6,param_1[0x66]);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"g_HDR_frameTime");
    param_1[0x28] = iVar6;
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1f_100c10758)(param_1[0x2e],iVar6);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"g_DOF_Focus");
    param_1[0x32] = iVar6;
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1f_100c10758)(param_1[0x38],iVar6);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"g_DOF_Range");
    param_1[0x3c] = iVar6;
    if (-1 < iVar6) {
                    /* WARNING: Could not recover jumptable at 0x000100a5529c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)PTR____glewUniform1f_100c10758)(param_1[0x42],iVar6);
      return;
    }
  }
  else if (iVar6 == 1) {
    iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(param_1[0xc5],"diffuse_texture");
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1i_100c10760)(iVar6,9);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"alpha_ref");
    param_1[0x6e] = iVar6;
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1f_100c10758)(param_1[0x74],iVar6);
    }
    iVar6 = (**(code **)puVar5)(param_1[0xc5],"far_clip");
    param_1[0x78] = iVar6;
    if (-1 < iVar6) {
      (**(code **)PTR____glewUniform1f_100c10758)(param_1[0x7e],iVar6);
    }
    if (*(long *)(param_1 + 0x94) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"matWorldViewProj");
      param_1[0x8c] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniformMatrix4fv_100c10778)
                  (iVar6,param_1[0x8d],0,*(undefined8 *)(param_1 + 0x94));
      }
    }
    if (*(long *)(param_1 + 0x8a) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"matViewProj");
      param_1[0x82] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniformMatrix4fv_100c10778)
                  (iVar6,param_1[0x83],0,*(undefined8 *)(param_1 + 0x8a));
      }
    }
    if (*(long *)(param_1 + 0x9e) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"matWorldView");
      param_1[0x96] = iVar6;
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniformMatrix4fv_100c10778)
                  (iVar6,param_1[0x97],0,*(undefined8 *)(param_1 + 0x9e));
      }
    }
    if (*(long *)(param_1 + 0xa8) != 0) {
      iVar6 = (**(code **)puVar5)(param_1[0xc5],"matWorldArray");
      param_1[0xa0] = iVar6;
      if (-1 < iVar6) {
                    /* WARNING: Could not recover jumptable at 0x000100a55435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)PTR____glewUniformMatrix4fv_100c10778)
                  (iVar6,param_1[0xa1],0,*(undefined8 *)(param_1 + 0xa8),
                   *(code **)PTR____glewUniformMatrix4fv_100c10778);
        return;
      }
    }
  }
  else if (iVar6 == 0) {
    piVar1 = param_1 + 0xc5;
    if ((param_1[0xc5] != 0) && (lVar7 = *(long *)(param_1 + 0xc2), lVar7 != 0)) {
      plVar2 = (long *)(param_1 + 0xc2);
      piVar9 = param_1 + 0xc4;
      iVar6 = *(int *)(lVar7 + 0x1d4 + (long)param_1[0xc4] * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(param_1[0xc5],DAT_1014b2b70);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1d4 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2b40);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1d8 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2bb0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1d8 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2b80);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1dc + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2bf0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1dc + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2bc0);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1e0 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2c30);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1e0 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2c00);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1e4 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2c70);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1e4 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2c40);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1e8 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2cb0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1e8 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2c80);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1ec + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2cf0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1ec + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2cc0);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1f0 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2d30);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1f0 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2d00);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 500 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2d70);
        *(int *)(*plVar2 + 500 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2d40);
      }
      if (DAT_1014b3198 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x238 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b31b0);
          *(int *)(*plVar2 + 0x238 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b31a0,0,DAT_1014b3198);
        }
      }
      if (DAT_1014b31d8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x23c + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b31f0);
          *(int *)(*plVar2 + 0x23c + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b31e0,0,DAT_1014b31d8);
        }
      }
      if (DAT_1014b3218 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x240 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3230);
          *(int *)(*plVar2 + 0x240 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b3220,0,DAT_1014b3218);
        }
      }
      if (DAT_1014b3258 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x244 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3270);
          *(int *)(*plVar2 + 0x244 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b3260,0,DAT_1014b3258);
        }
      }
      if (DAT_1014b3298 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x248 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b32b0);
          *(int *)(*plVar2 + 0x248 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b32a0,0,DAT_1014b3298);
        }
      }
      if (DAT_1014b32d8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x24c + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b32f0);
          *(int *)(*plVar2 + 0x24c + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b32e0,0,DAT_1014b32d8);
        }
      }
      if (DAT_1014b3318 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x250 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3330);
          *(int *)(*plVar2 + 0x250 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b3320,0,DAT_1014b3318);
        }
      }
      if (DAT_1014b3358 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x254 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3370);
          *(int *)(*plVar2 + 0x254 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b3360,0,DAT_1014b3358);
        }
      }
      if (DAT_1014b3398 != 0) {
        iVar6 = *(int *)(*plVar2 + 600 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b33b0);
          *(int *)(*plVar2 + 600 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b33a0,0,DAT_1014b3398);
        }
      }
      if (DAT_1014b34d8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x26c + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b34f0);
          *(int *)(*plVar2 + 0x26c + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniformMatrix4fv_100c10778)(iVar6,DAT_1014b34e0,0,DAT_1014b34d8);
        }
      }
      if (DAT_1014b2858 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1a4 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2870);
          *(int *)(*plVar2 + 0x1a4 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2860,DAT_1014b2858);
        }
      }
      if (DAT_1014b2898 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1a8 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b28b0);
          *(int *)(*plVar2 + 0x1a8 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b28a0,DAT_1014b2898);
        }
      }
      iVar6 = *(int *)(*plVar2 + 0x1ac + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b28f0);
        *(int *)(*plVar2 + 0x1ac + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b28d0);
      }
      if (DAT_1014b2918 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1b0 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2930);
          *(int *)(*plVar2 + 0x1b0 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2920,DAT_1014b2918);
        }
      }
      if (DAT_1014b2958 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1b4 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2970);
          *(int *)(*plVar2 + 0x1b4 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2960,DAT_1014b2958);
        }
      }
      if (DAT_1014b2998 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1b8 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b29b0);
          *(int *)(*plVar2 + 0x1b8 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b29a0,DAT_1014b2998);
        }
      }
      if (DAT_1014b29d8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1bc + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b29f0);
          *(int *)(*plVar2 + 0x1bc + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b29e0,DAT_1014b29d8);
        }
      }
      if (DAT_1014b2a18 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1c0 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2a30);
          *(int *)(*plVar2 + 0x1c0 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2a20,DAT_1014b2a18);
        }
      }
      lVar7 = *plVar2;
      iVar6 = *(int *)(lVar7 + 0x1c4 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2a70);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1c4 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b2a50);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1d0 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2b30);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1d0 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b2b10);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1c8 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2ab0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1c8 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b2a90);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1f8 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2db0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x1f8 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b2d80);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x1fc + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2df0);
        *(int *)(*plVar2 + 0x1fc + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b2dd0);
      }
      if (DAT_1014b2e18 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x200 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2e30);
          *(int *)(*plVar2 + 0x200 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2e20,DAT_1014b2e18);
        }
      }
      iVar6 = *(int *)(*plVar2 + 0x204 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2e70);
        *(int *)(*plVar2 + 0x204 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b2e50);
      }
      if (DAT_1014b2e88 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x208 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2eb0);
          *(int *)(*plVar2 + 0x208 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform1iv_100c10768)(iVar6,DAT_1014b2ea0,DAT_1014b2e88);
        }
      }
      if (DAT_1014b2ed8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x20c + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2ef0);
          *(int *)(*plVar2 + 0x20c + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2ee0,DAT_1014b2ed8);
        }
      }
      if (DAT_1014b2f18 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x210 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2f30);
          *(int *)(*plVar2 + 0x210 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2f20,DAT_1014b2f18);
        }
      }
      if (DAT_1014b2f58 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x214 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2f70);
          *(int *)(*plVar2 + 0x214 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2f60,DAT_1014b2f58);
        }
      }
      if (DAT_1014b2f98 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x218 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2fb0);
          *(int *)(*plVar2 + 0x218 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2fa0,DAT_1014b2f98);
        }
      }
      if (DAT_1014b2fd8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x21c + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2ff0);
          *(int *)(*plVar2 + 0x21c + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2fe0,DAT_1014b2fd8);
        }
      }
      if (DAT_1014b3018 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x220 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3030);
          *(int *)(*plVar2 + 0x220 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b3020,DAT_1014b3018);
        }
      }
      if (DAT_1014b3058 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x224 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3070);
          *(int *)(*plVar2 + 0x224 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b3060,DAT_1014b3058);
        }
      }
      if (DAT_1014b2ad8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x1cc + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b2af0);
          *(int *)(*plVar2 + 0x1cc + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b2ae0,DAT_1014b2ad8);
        }
      }
      lVar7 = *plVar2;
      iVar6 = *(int *)(lVar7 + 0x228 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b30b0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x228 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b3090);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x22c + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b30f0);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x22c + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b30d0);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x230 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3130);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x230 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b3110);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x234 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3170);
        *(int *)(*plVar2 + 0x234 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b3140);
      }
      if (DAT_1014b33d8 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x25c + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b33f0);
          *(int *)(*plVar2 + 0x25c + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b33e0,DAT_1014b33d8);
        }
      }
      if (DAT_1014b3418 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x260 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3430);
          *(int *)(*plVar2 + 0x260 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b3420,DAT_1014b3418);
        }
      }
      lVar7 = *plVar2;
      iVar6 = *(int *)(lVar7 + 0x264 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3470);
        lVar7 = *plVar2;
        *(int *)(lVar7 + 0x264 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1f_100c10758)(DAT_1014b3450);
        lVar7 = *plVar2;
      }
      iVar6 = *(int *)(lVar7 + 0x268 + (long)*piVar9 * 0xd0);
      if (iVar6 == -2) {
        iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b34b0);
        *(int *)(*plVar2 + 0x268 + (long)*piVar9 * 0xd0) = iVar6;
      }
      if (-1 < iVar6) {
        (**(code **)PTR____glewUniform1i_100c10760)(iVar6,DAT_1014b3480);
      }
      if (DAT_1014b3518 != 0) {
        iVar6 = *(int *)(*plVar2 + 0x270 + (long)*piVar9 * 0xd0);
        if (iVar6 == -2) {
          iVar6 = (**(code **)PTR____glewGetUniformLocation_100c10738)(*piVar1,DAT_1014b3530);
          *(int *)(*plVar2 + 0x270 + (long)*piVar9 * 0xd0) = iVar6;
        }
        if (-1 < iVar6) {
          (**(code **)PTR____glewUniform4fv_100c10770)(iVar6,DAT_1014b3520,DAT_1014b3518);
        }
      }
    }
    piVar9 = *(int **)(param_1 + 0xaa);
    while (piVar4 = piVar9, piVar4 != param_1 + 0xac) {
      lVar7 = *(long *)(piVar4 + 0xe);
      lVar8 = *(long *)(piVar4 + 0x10);
      if (lVar8 != lVar7) {
        lVar11 = 0x10;
        uVar10 = 0;
        do {
          if ((*(int *)(lVar7 + -0x10 + lVar11) == *piVar1) &&
             (iVar6 = *(int *)(lVar7 + -8 + lVar11), -1 < iVar6)) {
            (**(code **)PTR____glewUniform1i_100c10760)(iVar6,*(undefined4 *)(lVar7 + lVar11));
            lVar7 = *(long *)(piVar4 + 0xe);
            lVar8 = *(long *)(piVar4 + 0x10);
          }
          uVar10 = uVar10 + 1;
          lVar11 = lVar11 + 0x30;
        } while (uVar10 < (ulong)((lVar8 - lVar7 >> 4) * -0x5555555555555555));
      }
      piVar3 = *(int **)(piVar4 + 2);
      if (*(int **)(piVar4 + 2) == (int *)0x0) {
        piVar9 = *(int **)(piVar4 + 4);
        if (*(int **)*(int **)(piVar4 + 4) != piVar4) {
          do {
            piVar4 = *(int **)(piVar4 + 4);
            piVar9 = *(int **)(piVar4 + 4);
          } while (*(int **)*(int **)(piVar4 + 4) != piVar4);
        }
      }
      else {
        do {
          piVar9 = piVar3;
          piVar3 = *(int **)piVar9;
        } while (piVar3 != (int *)0x0);
      }
    }
    piVar9 = *(int **)(param_1 + 0xb0);
    while (piVar4 = piVar9, piVar4 != param_1 + 0xb2) {
      lVar7 = *(long *)(piVar4 + 0xe);
      lVar8 = *(long *)(piVar4 + 0x10);
      if (lVar8 != lVar7) {
        lVar11 = 0;
        uVar10 = 0;
        do {
          if ((*(int *)(lVar7 + lVar11) == *piVar1) && (-1 < *(int *)(lVar7 + 8 + lVar11))) {
            (**(code **)PTR____glewUniform1f_100c10758)(*(undefined4 *)(lVar7 + 0x20 + lVar11));
            lVar7 = *(long *)(piVar4 + 0xe);
            lVar8 = *(long *)(piVar4 + 0x10);
          }
          uVar10 = uVar10 + 1;
          lVar11 = lVar11 + 0x30;
        } while (uVar10 < (ulong)((lVar8 - lVar7 >> 4) * -0x5555555555555555));
      }
      piVar3 = *(int **)(piVar4 + 2);
      if (*(int **)(piVar4 + 2) == (int *)0x0) {
        piVar9 = *(int **)(piVar4 + 4);
        if (*(int **)*(int **)(piVar4 + 4) != piVar4) {
          do {
            piVar4 = *(int **)(piVar4 + 4);
            piVar9 = *(int **)(piVar4 + 4);
          } while (*(int **)*(int **)(piVar4 + 4) != piVar4);
        }
      }
      else {
        do {
          piVar9 = piVar3;
          piVar3 = *(int **)piVar9;
        } while (piVar3 != (int *)0x0);
      }
    }
    piVar9 = *(int **)(param_1 + 0xb6);
    while (piVar4 = piVar9, piVar4 != param_1 + 0xb8) {
      lVar7 = *(long *)(piVar4 + 0xe);
      lVar8 = *(long *)(piVar4 + 0x10);
      if (lVar8 != lVar7) {
        lVar11 = 0;
        uVar10 = 0;
        do {
          if ((*(int *)(lVar7 + lVar11) == *piVar1) &&
             (iVar6 = *(int *)(lVar7 + 8 + lVar11), -1 < iVar6)) {
            (**(code **)PTR____glewUniform4fv_100c10770)
                      (iVar6,1,*(undefined8 *)(lVar7 + 0x28 + lVar11));
            lVar7 = *(long *)(piVar4 + 0xe);
            lVar8 = *(long *)(piVar4 + 0x10);
          }
          uVar10 = uVar10 + 1;
          lVar11 = lVar11 + 0x30;
        } while (uVar10 < (ulong)((lVar8 - lVar7 >> 4) * -0x5555555555555555));
      }
      piVar3 = *(int **)(piVar4 + 2);
      if (*(int **)(piVar4 + 2) == (int *)0x0) {
        piVar9 = *(int **)(piVar4 + 4);
        if (*(int **)*(int **)(piVar4 + 4) != piVar4) {
          do {
            piVar4 = *(int **)(piVar4 + 4);
            piVar9 = *(int **)(piVar4 + 4);
          } while (*(int **)*(int **)(piVar4 + 4) != piVar4);
        }
      }
      else {
        do {
          piVar9 = piVar3;
          piVar3 = *(int **)piVar9;
        } while (piVar3 != (int *)0x0);
      }
    }
    piVar9 = *(int **)(param_1 + 0xbc);
    while (piVar4 = piVar9, piVar4 != param_1 + 0xbe) {
      lVar7 = *(long *)(piVar4 + 0xe);
      lVar8 = *(long *)(piVar4 + 0x10);
      if (lVar8 != lVar7) {
        lVar11 = 0;
        uVar10 = 0;
        do {
          if ((*(int *)(lVar7 + lVar11) == *piVar1) &&
             (iVar6 = *(int *)(lVar7 + 8 + lVar11), -1 < iVar6)) {
            (**(code **)PTR____glewUniformMatrix4fv_100c10778)
                      (iVar6,1,0,*(undefined8 *)(lVar7 + 0x28 + lVar11));
            lVar7 = *(long *)(piVar4 + 0xe);
            lVar8 = *(long *)(piVar4 + 0x10);
          }
          uVar10 = uVar10 + 1;
          lVar11 = lVar11 + 0x30;
        } while (uVar10 < (ulong)((lVar8 - lVar7 >> 4) * -0x5555555555555555));
      }
      piVar3 = *(int **)(piVar4 + 2);
      if (*(int **)(piVar4 + 2) == (int *)0x0) {
        piVar9 = *(int **)(piVar4 + 4);
        if (*(int **)*(int **)(piVar4 + 4) != piVar4) {
          do {
            piVar4 = *(int **)(piVar4 + 4);
            piVar9 = *(int **)(piVar4 + 4);
          } while (*(int **)*(int **)(piVar4 + 4) != piVar4);
        }
      }
      else {
        do {
          piVar9 = piVar3;
          piVar3 = *(int **)piVar9;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  return;
}

