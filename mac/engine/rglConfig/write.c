// rglConfig::write(_IO_FILE*)  macOS 0x100a05e32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a05e32(FILE *param_1)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  long lVar7;
  byte bVar8;
  char ******ppppppcVar9;
  byte *pbVar10;
  ulong uVar11;
  float fVar12;
  double dVar13;
  undefined4 local_268 [2];
  char ******local_260;
  undefined8 local_258;
  undefined1 local_250 [128];
  undefined4 local_1d0 [2];
  char *local_1c8;
  undefined8 local_1c0;
  char local_1b8 [128];
  byte local_138 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1c8 = local_1b8;
  local_1c0 = 0x80;
  local_1b8[0] = '\0';
  local_1d0[0] = 0;
  local_260 = (char ******)local_250;
  local_258 = 0x80;
  local_250[0] = 0;
  local_268[0] = 0;
  iVar2 = _feof(param_1);
  if (iVar2 == 0) {
    uVar11 = 0;
LAB_100a066e4:
    do {
      uVar3 = _fgetc(param_1);
      local_138[uVar11] = (byte)uVar3;
      uVar1 = uVar11 + 1;
      iVar2 = _feof(param_1);
      bVar8 = local_138[0];
      if ((iVar2 == 0) && (uVar11 < 0xf9)) {
        uVar11 = uVar1;
        if ((uVar3 & 0xff) != 10) goto LAB_100a066e4;
      }
      local_138[(int)uVar1] = 0;
      if (local_138[0] != 0x23) {
        local_1c0 = local_1c0 & 0xffffffff;
        if (local_1c8 != (char *)0x0) {
          *local_1c8 = '\0';
        }
        local_258 = local_258 & 0xffffffff;
        if (local_260 != (char ******)0x0) {
          *(undefined1 *)local_260 = 0;
        }
        sVar6 = _strlen((char *)local_138);
        if (0 < (int)sVar6) {
          uVar11 = sVar6 & 0xffffffff;
          uVar3 = 0;
          pbVar10 = local_138;
          while( true ) {
            pbVar10 = pbVar10 + 1;
            uVar11 = uVar11 - 1;
            if ((((byte)((bVar8 & 0xdf) + 0xbf) < 0x1a) || ((byte)(bVar8 - 0x30) < 10)) ||
               (((byte)(bVar8 - 0x2c) < 0x34 &&
                ((0x8000000000005U >> ((ulong)(byte)(bVar8 - 0x2c) & 0x3f) & 1) != 0)))) {
              if (uVar3 - 2 < 2) {
                FUN_100ab15ea(local_268,local_258._4_4_ + 1);
                *(byte *)((long)local_260 + (long)local_258._4_4_) = bVar8;
                *(undefined1 *)((long)local_260 + (long)local_258._4_4_ + 1) = 0;
                local_258 = CONCAT44(local_258._4_4_ + 1,(undefined4)local_258);
                uVar3 = 3;
              }
              else if (uVar3 < 2) {
                FUN_100ab15ea(local_1d0,local_1c0._4_4_ + 1);
                local_1c8[local_1c0._4_4_] = bVar8;
                local_1c8[(long)local_1c0._4_4_ + 1] = '\0';
                local_1c0 = CONCAT44(local_1c0._4_4_ + 1,(undefined4)local_1c0);
                uVar3 = 1;
              }
            }
            else if (uVar3 == 1) {
              uVar3 = 2;
            }
            else if (uVar3 == 3) {
              uVar3 = 4;
            }
            if (uVar11 == 0) break;
            bVar8 = *pbVar10;
          }
        }
        if (0 < local_1c0._4_4_) {
          lVar7 = 0;
          do {
            if ((byte)(local_1c8[lVar7] + 0xbfU) < 0x1a) {
              local_1c8[lVar7] = local_1c8[lVar7] + ' ';
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 < local_1c0._4_4_);
        }
        iVar2 = local_258._4_4_;
        if (0 < local_258._4_4_) {
          lVar7 = 0;
          do {
            if ((byte)(*(char *)((long)local_260 + lVar7) + 0xbfU) < 0x1a) {
              *(char *)((long)local_260 + lVar7) = *(char *)((long)local_260 + lVar7) + ' ';
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 < local_258._4_4_);
        }
        if (local_1c0._4_4_ != 0) {
          iVar4 = _strcmp(local_1c8,"start_windowed");
          if (iVar4 == 0) {
            if (iVar2 == 0) {
              DAT_1014651fc = 1;
            }
            else {
              ppppppcVar9 = local_260;
              if (local_260 == (char ******)0x0) {
                ppppppcVar9 = (char ******)&local_260;
              }
              DAT_1014651fc = _atoi((char *)ppppppcVar9);
            }
          }
          else {
            iVar4 = _strcmp(local_1c8,"skip_tutorial");
            if (iVar4 == 0) {
              if (iVar2 == 0) {
                DAT_101465200 = 1;
              }
              else {
                ppppppcVar9 = local_260;
                if (local_260 == (char ******)0x0) {
                  ppppppcVar9 = (char ******)&local_260;
                }
                DAT_101465200 = _atoi((char *)ppppppcVar9);
              }
            }
            else {
              iVar4 = _strcmp(local_1c8,"enable_edit_mode");
              if (iVar4 == 0) {
                if (iVar2 != 0) {
                  ppppppcVar9 = local_260;
                  if (local_260 == (char ******)0x0) {
                    ppppppcVar9 = (char ******)&local_260;
                  }
                  _atoi((char *)ppppppcVar9);
                }
              }
              else {
                iVar4 = _strcmp(local_1c8,"force_single_threading");
                if (iVar4 == 0) {
                  if (iVar2 == 0) {
                    DAT_101465208 = 1;
                  }
                  else {
                    ppppppcVar9 = local_260;
                    if (local_260 == (char ******)0x0) {
                      ppppppcVar9 = (char ******)&local_260;
                    }
                    DAT_101465208 = _atoi((char *)ppppppcVar9);
                  }
                }
                else {
                  iVar4 = _strcmp(local_1c8,"debug_mode");
                  if (iVar4 == 0) {
                    if (iVar2 == 0) {
                      DAT_10146520c = 1;
                    }
                    else {
                      ppppppcVar9 = local_260;
                      if (local_260 == (char ******)0x0) {
                        ppppppcVar9 = (char ******)&local_260;
                      }
                      DAT_10146520c = _atoi((char *)ppppppcVar9);
                    }
                  }
                  else {
                    iVar4 = _strcmp(local_1c8,"cheat_mode");
                    if (iVar4 == 0) {
                      if (iVar2 == 0) {
                        DAT_101465210 = 1;
                      }
                      else {
                        ppppppcVar9 = local_260;
                        if (local_260 == (char ******)0x0) {
                          ppppppcVar9 = (char ******)&local_260;
                        }
                        DAT_101465210 = _atoi((char *)ppppppcVar9);
                      }
                    }
                    else {
                      iVar4 = _strcmp(local_1c8,"enable_blood");
                      if (iVar4 == 0) {
LAB_100a072f6:
                        if (iVar2 == 0) {
                          DAT_101465214 = 1;
                        }
                        else {
                          ppppppcVar9 = local_260;
                          if (local_260 == (char ******)0x0) {
                            ppppppcVar9 = (char ******)&local_260;
                          }
                          DAT_101465214 = _atoi((char *)ppppppcVar9);
                        }
                      }
                      else {
                        iVar4 = _strcmp(local_1c8,"disable_music");
                        if (iVar4 == 0) {
                          if (iVar2 == 0) {
                            DAT_101465224 = 1;
                          }
                          else {
                            ppppppcVar9 = local_260;
                            if (local_260 == (char ******)0x0) {
                              ppppppcVar9 = (char ******)&local_260;
                            }
                            DAT_101465224 = _atoi((char *)ppppppcVar9);
                          }
                        }
                        else {
                          iVar4 = _strcmp(local_1c8,"disable_sound");
                          if (iVar4 == 0) {
                            if (iVar2 == 0) {
                              DAT_101465228 = 1;
                            }
                            else {
                              ppppppcVar9 = local_260;
                              if (local_260 == (char ******)0x0) {
                                ppppppcVar9 = (char ******)&local_260;
                              }
                              DAT_101465228 = _atoi((char *)ppppppcVar9);
                            }
                          }
                          else {
                            iVar4 = _strcmp(local_1c8,"use_ondemand_textures_");
                            if (iVar4 == 0) {
                              if (iVar2 == 0) {
                                DAT_1014651ec = 1;
                              }
                              else {
                                ppppppcVar9 = local_260;
                                if (local_260 == (char ******)0x0) {
                                  ppppppcVar9 = (char ******)&local_260;
                                }
                                DAT_1014651ec = _atoi((char *)ppppppcVar9);
                              }
                            }
                            else {
                              iVar4 = _strcmp(local_1c8,"use_ondemand_textures_mt");
                              if (iVar4 == 0) {
                                if (iVar2 == 0) {
                                  DAT_1014651f0 = 1;
                                }
                                else {
                                  ppppppcVar9 = local_260;
                                  if (local_260 == (char ******)0x0) {
                                    ppppppcVar9 = (char ******)&local_260;
                                  }
                                  DAT_1014651f0 = _atoi((char *)ppppppcVar9);
                                }
                              }
                              else {
                                iVar4 = _strcmp(local_1c8,"show_framerate");
                                if (iVar4 == 0) {
                                  if (iVar2 == 0) {
                                    DAT_1014651f4 = 1;
                                  }
                                  else {
                                    ppppppcVar9 = local_260;
                                    if (local_260 == (char ******)0x0) {
                                      ppppppcVar9 = (char ******)&local_260;
                                    }
                                    DAT_1014651f4 = _atoi((char *)ppppppcVar9);
                                  }
                                }
                                else {
                                  iVar4 = _strcmp(local_1c8,"max_framerate");
                                  if (iVar4 == 0) {
                                    if (iVar2 == 0) {
                                      DAT_1014651f8 = 1;
                                    }
                                    else {
                                      ppppppcVar9 = local_260;
                                      if (local_260 == (char ******)0x0) {
                                        ppppppcVar9 = (char ******)&local_260;
                                      }
                                      DAT_1014651f8 = _atoi((char *)ppppppcVar9);
                                    }
                                  }
                                  else {
                                    iVar4 = _strcmp(local_1c8,"use_pixel_shaders");
                                    if (iVar4 == 0) {
                                      if (iVar2 == 0) {
                                        DAT_101465220 = 1;
                                      }
                                      else {
                                        ppppppcVar9 = local_260;
                                        if (local_260 == (char ******)0x0) {
                                          ppppppcVar9 = (char ******)&local_260;
                                        }
                                        DAT_101465220 = _atoi((char *)ppppppcVar9);
                                      }
                                    }
                                    else {
                                      iVar4 = _strcmp(local_1c8,"use_vertex_shaders");
                                      if (iVar4 == 0) {
                                        if (iVar2 == 0) {
                                          DAT_101465148 = 1;
                                        }
                                        else {
                                          ppppppcVar9 = local_260;
                                          if (local_260 == (char ******)0x0) {
                                            ppppppcVar9 = (char ******)&local_260;
                                          }
                                          DAT_101465148 = _atoi((char *)ppppppcVar9);
                                        }
                                      }
                                      else {
                                        iVar4 = _strcmp(local_1c8,"fake_reflections");
                                        if (iVar4 == 0) {
                                          if (iVar2 != 0) {
                                            ppppppcVar9 = local_260;
                                            if (local_260 == (char ******)0x0) {
                                              ppppppcVar9 = (char ******)&local_260;
                                            }
                                            _atoi((char *)ppppppcVar9);
                                          }
                                        }
                                        else {
                                          iVar4 = _strcmp(local_1c8,"disable_frequency_variation");
                                          if (iVar4 == 0) {
                                            if (iVar2 == 0) {
                                              DAT_10146521c = 1;
                                            }
                                            else {
                                              ppppppcVar9 = local_260;
                                              if (local_260 == (char ******)0x0) {
                                                ppppppcVar9 = (char ******)&local_260;
                                              }
                                              DAT_10146521c = _atoi((char *)ppppppcVar9);
                                            }
                                          }
                                          else {
                                            iVar4 = _strcmp(local_1c8,"texture_detail");
                                            if (iVar4 == 0) {
                                              if (iVar2 == 0) {
                                                DAT_1014651e8 = 1;
                                              }
                                              else {
                                                ppppppcVar9 = local_260;
                                                if (local_260 == (char ******)0x0) {
                                                  ppppppcVar9 = (char ******)&local_260;
                                                }
                                                DAT_1014651e8 = _atoi((char *)ppppppcVar9);
                                              }
                                            }
                                            else {
                                              iVar4 = _strcmp(local_1c8,"render_buffer_size");
                                              if (iVar4 == 0) {
                                                if (iVar2 == 0) {
                                                  DAT_101465230 = 1;
                                                }
                                                else {
                                                  ppppppcVar9 = local_260;
                                                  if (local_260 == (char ******)0x0) {
                                                    ppppppcVar9 = (char ******)&local_260;
                                                  }
                                                  DAT_101465230 = _atoi((char *)ppppppcVar9);
                                                }
                                              }
                                              else {
                                                iVar4 = _strcmp(local_1c8,"first_time");
                                                if (iVar4 == 0) {
                                                  if (iVar2 == 0) {
                                                    DAT_1014651e4 = 1;
                                                  }
                                                  else {
                                                    ppppppcVar9 = local_260;
                                                    if (local_260 == (char ******)0x0) {
                                                      ppppppcVar9 = (char ******)&local_260;
                                                    }
                                                    DAT_1014651e4 = _atoi((char *)ppppppcVar9);
                                                  }
                                                }
                                                else {
                                                  iVar4 = _strcmp(local_1c8,"display_width");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_101465234 = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_101465234 = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"display_height");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_101465238 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_101465238 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"display_bits");
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_10146523c = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_10146523c = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,"antialiasing");
                                                        if (iVar4 == 0) {
                                                          if (iVar2 == 0) {
                                                            DAT_101465240 = 1;
                                                          }
                                                          else {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            DAT_101465240 =
                                                                 _atoi((char *)ppppppcVar9);
                                                          }
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,"sample_quality"
                                                                         );
                                                          if (iVar4 == 0) {
                                                            if (iVar2 == 0) {
                                                              DAT_101465244 = 1;
                                                            }
                                                            else {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              DAT_101465244 =
                                                                   _atoi((char *)ppppppcVar9);
                                                            }
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                            "alpha2coverage");
                                                            if (iVar4 == 0) {
                                                              if (iVar2 == 0) {
                                                                DAT_101465248 = 1;
                                                              }
                                                              else {
                                                                ppppppcVar9 = local_260;
                                                                if (local_260 == (char ******)0x0) {
                                                                  ppppppcVar9 = (char ******)
                                                                                &local_260;
                                                                }
                                                                DAT_101465248 =
                                                                     _atoi((char *)ppppppcVar9);
                                                              }
                                                            }
                                                            else {
                                                              iVar4 = _strcmp(local_1c8,
                                                                              "force_vsync");
                                                              if (iVar4 == 0) {
                                                                if (iVar2 == 0) {
                                                                  DAT_10146524c = 1;
                                                                }
                                                                else {
                                                                  ppppppcVar9 = local_260;
                                                                  if (local_260 == (char ******)0x0)
                                                                  {
                                                                    ppppppcVar9 = (char ******)
                                                                                  &local_260;
                                                                  }
                                                                  DAT_10146524c =
                                                                       _atoi((char *)ppppppcVar9);
                                                                }
                                                              }
                                                              else {
                                                                iVar4 = _strcmp(local_1c8,
                                                                                "shadowmap_quality")
                                                                ;
                                                                if (iVar4 == 0) {
                                                                  if (iVar2 == 0) {
                                                                    DAT_101465254 = 1;
                                                                  }
                                                                  else {
                                                                    ppppppcVar9 = local_260;
                                                                    if (local_260 ==
                                                                        (char ******)0x0) {
                                                                      ppppppcVar9 = (char ******)
                                                                                    &local_260;
                                                                    }
                                                                    DAT_101465254 =
                                                                         _atoi((char *)ppppppcVar9);
                                                                  }
                                                                }
                                                                else {
                                                                  iVar4 = _strcmp(local_1c8,
                                                                                  "shader_quality");
                                                                  if (iVar4 == 0) {
                                                                    if (iVar2 == 0) {
                                                                      DAT_101465260 = 1;
                                                                    }
                                                                    else {
                                                                      ppppppcVar9 = local_260;
                                                                      if (local_260 ==
                                                                          (char ******)0x0) {
                                                                        ppppppcVar9 = (char ******)
                                                                                      &local_260;
                                                                      }
                                                                      DAT_101465260 =
                                                                           _atoi((char *)ppppppcVar9
                                                                                );
                                                                    }
                                                                  }
                                                                  else {
                                                                    iVar4 = _strcmp(local_1c8,
                                                                                    "postfx_dof");
                                                                    if (iVar4 == 0) {
                                                                      if (iVar2 == 0) {
                                                                        DAT_101465264 = 1;
                                                                      }
                                                                      else {
                                                                        ppppppcVar9 = local_260;
                                                                        if (local_260 ==
                                                                            (char ******)0x0) {
                                                                          ppppppcVar9 = (char ******
                                                                                        )&local_260;
                                                                        }
                                                                        DAT_101465264 =
                                                                             _atoi((char *)
                                                  ppppppcVar9);
                                                  }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"postfx_hdr");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_101465268 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_101465268 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"postfx_autoexp");
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_10146526c = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_10146526c = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,
                                                                        "flora_degrade_distance");
                                                        if (iVar4 == 0) {
                                                          fVar12 = 1.0;
                                                          if (iVar2 != 0) {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            dVar13 = _atof((char *)ppppppcVar9);
                                                            fVar12 = (float)dVar13;
                                                          }
                                                          DAT_101465270 = fVar12;
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,
                                                                          "flora_lod_detail");
                                                          if (iVar4 == 0) {
                                                            if (iVar2 == 0) {
                                                              DAT_101465274 = 1;
                                                            }
                                                            else {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              DAT_101465274 =
                                                                   _atoi((char *)ppppppcVar9);
                                                            }
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                            "use_instancing");
                                                            if (iVar4 == 0) {
                                                              if (iVar2 == 0) {
                                                                DAT_101465278 = 1;
                                                              }
                                                              else {
                                                                ppppppcVar9 = local_260;
                                                                if (local_260 == (char ******)0x0) {
                                                                  ppppppcVar9 = (char ******)
                                                                                &local_260;
                                                                }
                                                                DAT_101465278 =
                                                                     _atoi((char *)ppppppcVar9);
                                                              }
                                                            }
                                                            else {
                                                              iVar4 = _strcmp(local_1c8,
                                                                                                                                                            
                                                  "use_secure_connection");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_10146527c = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_10146527c = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,
                                                                    "max_number_of_connections");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_101465280 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_101465280 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,
                                                                                                                                            
                                                  "look_for_server_on_this_machine");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_101465284 = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_101465284 = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"music_volume");
                                                    if (iVar4 == 0) {
                                                      fVar12 = 1.0;
                                                      if (iVar2 != 0) {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        dVar13 = _atof((char *)ppppppcVar9);
                                                        fVar12 = (float)dVar13;
                                                      }
                                                      DAT_101465150 = fVar12;
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"sound_volume");
                                                      if (iVar4 == 0) {
                                                        fVar12 = 1.0;
                                                        if (iVar2 != 0) {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          dVar13 = _atof((char *)ppppppcVar9);
                                                          fVar12 = (float)dVar13;
                                                        }
                                                        DAT_101465154 = fVar12;
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,
                                                                        "mouse_sensitivity");
                                                        if (iVar4 == 0) {
                                                          fVar12 = 1.0;
                                                          if (iVar2 != 0) {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            dVar13 = _atof((char *)ppppppcVar9);
                                                            fVar12 = (float)dVar13;
                                                          }
                                                          DAT_101465158 = fVar12;
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,"invert_mouse");
                                                          if (iVar4 == 0) {
                                                            if (iVar2 == 0) {
                                                              DAT_10146515c = 1;
                                                            }
                                                            else {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              DAT_10146515c =
                                                                   _atoi((char *)ppppppcVar9);
                                                            }
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                            "enable_lighting");
                                                            if (iVar4 == 0) {
                                                              if (iVar2 == 0) {
                                                                DAT_101465164 = 1;
                                                              }
                                                              else {
                                                                ppppppcVar9 = local_260;
                                                                if (local_260 == (char ******)0x0) {
                                                                  ppppppcVar9 = (char ******)
                                                                                &local_260;
                                                                }
                                                                DAT_101465164 =
                                                                     _atoi((char *)ppppppcVar9);
                                                              }
                                                            }
                                                            else {
                                                              iVar4 = _strcmp(local_1c8,
                                                                              "enable_particles");
                                                              if (iVar4 == 0) {
                                                                if (iVar2 == 0) {
                                                                  DAT_101465168 = 1;
                                                                }
                                                                else {
                                                                  ppppppcVar9 = local_260;
                                                                  if (local_260 == (char ******)0x0)
                                                                  {
                                                                    ppppppcVar9 = (char ******)
                                                                                  &local_260;
                                                                  }
                                                                  DAT_101465168 =
                                                                       _atoi((char *)ppppppcVar9);
                                                                }
                                                              }
                                                              else {
                                                                iVar4 = _strcmp(local_1c8,
                                                                                "enable_blood");
                                                                if (iVar4 == 0) goto LAB_100a072f6;
                                                                iVar4 = _strcmp(local_1c8,
                                                                                                                                                                
                                                  "enable_character_shadows");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_10146516c = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_10146516c = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,
                                                                    "enable_accurate_shadows");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_101465174 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_101465174 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"number_of_corpses")
                                                      ;
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_101465140 = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_101465140 = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,"grass_density");
                                                        if (iVar4 == 0) {
                                                          if (iVar2 == 0) {
                                                            DAT_101465178 = 1;
                                                          }
                                                          else {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            DAT_101465178 =
                                                                 _atoi((char *)ppppppcVar9);
                                                          }
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,"combat_speed");
                                                          if (iVar4 == 0) {
                                                            if (iVar2 == 0) {
                                                              DAT_101465190 = 1;
                                                            }
                                                            else {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              DAT_101465190 =
                                                                   _atoi((char *)ppppppcVar9);
                                                            }
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                                                                                                        
                                                  "friend_combat_difficulty");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_101465198 = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_101465198 = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"adapter_format");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_1014651e0 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_1014651e0 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"reduce_combat_ai");
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_101465188 = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_101465188 = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,
                                                                        "reduce_campaign_ai");
                                                        if (iVar4 == 0) {
                                                          if (iVar2 == 0) {
                                                            DAT_10146518c = 1;
                                                          }
                                                          else {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            DAT_10146518c =
                                                                 _atoi((char *)ppppppcVar9);
                                                          }
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,
                                                                          "combat_difficulty");
                                                          if (iVar4 == 0) {
                                                            if (iVar2 == 0) {
                                                              DAT_101465194 = 1;
                                                            }
                                                            else {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              DAT_101465194 =
                                                                   _atoi((char *)ppppppcVar9);
                                                            }
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                            "display_labels");
                                                            if (iVar4 == 0) {
                                                              if (iVar2 == 0) {
                                                                DAT_10146519c = 1;
                                                              }
                                                              else {
                                                                ppppppcVar9 = local_260;
                                                                if (local_260 == (char ******)0x0) {
                                                                  ppppppcVar9 = (char ******)
                                                                                &local_260;
                                                                }
                                                                DAT_10146519c =
                                                                     _atoi((char *)ppppppcVar9);
                                                              }
                                                            }
                                                            else {
                                                              iVar4 = _strcmp(local_1c8,
                                                                                                                                                            
                                                  "display_targeting_reticule");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_1014651ac = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_1014651ac = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,
                                                                    "display_attack_direction");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_1014651b0 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_1014651b0 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,
                                                                                                                                            
                                                  "turn_camera_with_horse_in_first_person");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_1014651b4 = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_1014651b4 = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"verbose_damage");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_1014651a0 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_1014651a0 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,
                                                                      "verbose_shot_difficulty");
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_1014651a4 = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_1014651a4 = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,"battle_size");
                                                        if (iVar4 == 0) {
                                                          fVar12 = 1.0;
                                                          if (iVar2 != 0) {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            dVar13 = _atof((char *)ppppppcVar9);
                                                            fVar12 = (float)dVar13;
                                                          }
                                                          DAT_1014651c4 = fVar12;
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,
                                                                          "attack_direction_control"
                                                                         );
                                                          if (iVar4 == 0) {
                                                            if (iVar2 == 0) {
                                                              DAT_1014651b8 = 1;
                                                            }
                                                            else {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              DAT_1014651b8 =
                                                                   _atoi((char *)ppppppcVar9);
                                                            }
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                                                                                                        
                                                  "defend_direction_control");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_1014651bc = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_1014651bc = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"lance_control");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_1014651c0 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_1014651c0 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,
                                                                      "anisotropic_filtering");
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_10146517c = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_10146517c = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,
                                                                        "enable_environment_shadows"
                                                                       );
                                                        if (iVar4 == 0) {
                                                          if (iVar2 == 0) {
                                                            DAT_101465170 = 1;
                                                          }
                                                          else {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            DAT_101465170 =
                                                                 _atoi((char *)ppppppcVar9);
                                                          }
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,
                                                                          "verbose_casualties");
                                                          if (iVar4 == 0) {
                                                            if (iVar2 == 0) {
                                                              DAT_1014651a8 = 1;
                                                            }
                                                            else {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              DAT_1014651a8 =
                                                                   _atoi((char *)ppppppcVar9);
                                                            }
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                            "verbose_experience");
                                                            if (iVar4 == 0) {
                                                              if (iVar2 == 0) {
                                                                DAT_1014651c8 = 1;
                                                              }
                                                              else {
                                                                ppppppcVar9 = local_260;
                                                                if (local_260 == (char ******)0x0) {
                                                                  ppppppcVar9 = (char ******)
                                                                                &local_260;
                                                                }
                                                                DAT_1014651c8 =
                                                                     _atoi((char *)ppppppcVar9);
                                                              }
                                                            }
                                                            else {
                                                              iVar4 = _strcmp(local_1c8,
                                                                                                                                                            
                                                  "realistic_shadows_on_plants");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_1014651cc = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_1014651cc = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"number_of_ragdolls");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_101465144 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_101465144 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"gamma");
                                                      if (iVar4 == 0) {
                                                        fVar12 = 1.0;
                                                        if (iVar2 != 0) {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          dVar13 = _atof((char *)ppppppcVar9);
                                                          fVar12 = (float)dVar13;
                                                        }
                                                        DAT_1014651d0 = fVar12;
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,"character_detail"
                                                                       );
                                                        if (iVar4 == 0) {
                                                          fVar12 = 1.0;
                                                          if (iVar2 != 0) {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            dVar13 = _atof((char *)ppppppcVar9);
                                                            fVar12 = (float)dVar13;
                                                          }
                                                          DAT_1014651d4 = fVar12;
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,
                                                                          "character_shadow_detail")
                                                          ;
                                                          if (iVar4 == 0) {
                                                            fVar12 = 1.0;
                                                            if (iVar2 != 0) {
                                                              ppppppcVar9 = local_260;
                                                              if (local_260 == (char ******)0x0) {
                                                                ppppppcVar9 = (char ******)
                                                                              &local_260;
                                                              }
                                                              dVar13 = _atof((char *)ppppppcVar9);
                                                              fVar12 = (float)dVar13;
                                                            }
                                                            DAT_1014651d8 = fVar12;
                                                          }
                                                          else {
                                                            iVar4 = _strcmp(local_1c8,
                                                                                                                                                        
                                                  "control_mouse_movement_y_scale");
                                                  if (iVar4 == 0) {
                                                    fVar12 = 1.0;
                                                    if (iVar2 != 0) {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      dVar13 = _atof((char *)ppppppcVar9);
                                                      fVar12 = (float)dVar13;
                                                    }
                                                    _DAT_1014651dc = fVar12;
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"blood_stains");
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_101465160 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_101465160 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"use_winmm_audio");
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_101465288 = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_101465288 = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,
                                                                        "enable_version_check");
                                                        if (iVar4 == 0) {
                                                          if (iVar2 == 0) {
                                                            DAT_10146528c = 1;
                                                          }
                                                          else {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            DAT_10146528c =
                                                                 _atoi((char *)ppppppcVar9);
                                                          }
                                                        }
                                                        else {
                                                          iVar4 = _strcmp(local_1c8,
                                                                                                                                                    
                                                  "enable_aspect_ratio_control");
                                                  if (iVar4 == 0) {
                                                    if (iVar2 == 0) {
                                                      DAT_101465290 = 1;
                                                    }
                                                    else {
                                                      ppppppcVar9 = local_260;
                                                      if (local_260 == (char ******)0x0) {
                                                        ppppppcVar9 = (char ******)&local_260;
                                                      }
                                                      DAT_101465290 = _atoi((char *)ppppppcVar9);
                                                    }
                                                  }
                                                  else {
                                                    iVar4 = _strcmp(local_1c8,"realistic_headshots")
                                                    ;
                                                    if (iVar4 == 0) {
                                                      if (iVar2 == 0) {
                                                        DAT_101465294 = 1;
                                                      }
                                                      else {
                                                        ppppppcVar9 = local_260;
                                                        if (local_260 == (char ******)0x0) {
                                                          ppppppcVar9 = (char ******)&local_260;
                                                        }
                                                        DAT_101465294 = _atoi((char *)ppppppcVar9);
                                                      }
                                                    }
                                                    else {
                                                      iVar4 = _strcmp(local_1c8,"auto_gfx_quality");
                                                      if (iVar4 == 0) {
                                                        if (iVar2 == 0) {
                                                          DAT_10146514c = 1;
                                                        }
                                                        else {
                                                          ppppppcVar9 = local_260;
                                                          if (local_260 == (char ******)0x0) {
                                                            ppppppcVar9 = (char ******)&local_260;
                                                          }
                                                          DAT_10146514c = _atoi((char *)ppppppcVar9)
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        iVar4 = _strcmp(local_1c8,
                                                                        "enable_gamepad_vibration");
                                                        if (iVar4 == 0) {
                                                          if (iVar2 == 0) {
                                                            DAT_101465298 = 1;
                                                          }
                                                          else {
                                                            ppppppcVar9 = local_260;
                                                            if (local_260 == (char ******)0x0) {
                                                              ppppppcVar9 = (char ******)&local_260;
                                                            }
                                                            DAT_101465298 =
                                                                 _atoi((char *)ppppppcVar9);
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        DAT_101465204 = 0;
        DAT_101465218 = 1;
      }
      iVar2 = _feof(param_1);
      uVar11 = 0;
    } while (iVar2 == 0);
  }
  iVar2 = 0;
  if (DAT_1014651e8 < 0) {
LAB_100a07a5f:
    DAT_1014651e8 = iVar2;
  }
  else {
    iVar2 = 100;
    if (100 < DAT_1014651e8) goto LAB_100a07a5f;
  }
  if (DAT_101465230 == 0) {
    DAT_101465230 = 0xf;
  }
  DAT_101465258 = DAT_101465254;
  iVar2 = -1;
  if (DAT_101465274 < -1) {
LAB_100a07a9e:
    DAT_101465274 = iVar2;
  }
  else {
    iVar2 = 4;
    if (4 < DAT_101465274) goto LAB_100a07a9e;
  }
  uVar5 = 0x28;
  switch(DAT_101465140) {
  case 0:
    uVar5 = 0;
    break;
  case 1:
    uVar5 = 5;
    break;
  case 2:
    uVar5 = 10;
    break;
  case 3:
    uVar5 = 0x14;
    break;
  case 4:
    break;
  case 5:
    uVar5 = 100;
    break;
  default:
    goto switchD_100a07ac3_default;
  }
  DAT_101465180 = uVar5;
switchD_100a07ac3_default:
  if ((ulong)(long)DAT_101465144 < 6) {
    DAT_101465184 =
         *(undefined4 *)((long)&PTR___mh_execute_header_100b4f1b0 + (long)DAT_101465144 * 4);
  }
  fVar12 = 150.0;
  if (DAT_101465270 <= 150.0) {
    fVar12 = DAT_101465270;
  }
  DAT_101465270 =
       (float)(-(uint)(DAT_101465270 < 75.0) & 0x42960000 |
              ~-(uint)(DAT_101465270 < 75.0) & (uint)fVar12);
  if (DAT_1014b37d4 != 0) {
    DAT_101465178 = 0;
  }
  if (local_260 != (char ******)local_250) {
    _free(local_260);
  }
  if (local_1c8 != local_1b8) {
    _free(local_1c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

