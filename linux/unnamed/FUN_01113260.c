// FUN_01113260  Linux 0x1113260

undefined8 FUN_01113260(double param_1,long *param_2,double *param_3)

{
  double dVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  double dVar7;
  long local_108;
  int local_fc;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
  if (0 < (int)param_2[1]) {
    local_b0 = 0;
    do {
      local_e0 = *(long *)(*param_2 + local_b0 * 8);
      if (*(short *)(local_e0 + 0x90) != 2) {
        dVar7 = *(double *)(local_e0 + 0x70);
        dVar1 = *param_3;
        if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
          return 1;
        }
        if (dVar7 <= dVar1) {
          dVar7 = dVar1;
        }
        *param_3 = dVar7;
        local_e0 = *(long *)(*param_2 + local_b0 * 8);
      }
      if (0 < *(int *)(local_e0 + 0x68)) {
        local_a8 = 0;
        local_78 = 0;
        do {
          local_d8 = *(long *)(*(long *)(local_e0 + 0x60) + local_a8);
          if (*(short *)(local_d8 + 0x90) != 2) {
            dVar7 = *(double *)(local_d8 + 0x70);
            dVar1 = *param_3;
            if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
              return 1;
            }
            if (dVar7 <= dVar1) {
              dVar7 = dVar1;
            }
            *param_3 = dVar7;
            local_d8 = *(long *)(*(long *)(local_e0 + 0x60) + local_a8);
          }
          if (0 < *(int *)(local_d8 + 0x68)) {
            local_a0 = 0;
            local_70 = 0;
            do {
              local_d0 = *(long *)(*(long *)(local_d8 + 0x60) + local_a0);
              if (*(short *)(local_d0 + 0x90) != 2) {
                dVar7 = *(double *)(local_d0 + 0x70);
                dVar1 = *param_3;
                if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
                  return 1;
                }
                if (dVar7 <= dVar1) {
                  dVar7 = dVar1;
                }
                *param_3 = dVar7;
                local_d0 = *(long *)(*(long *)(local_d8 + 0x60) + local_a0);
              }
              if (0 < *(int *)(local_d0 + 0x68)) {
                local_98 = 0;
                local_74 = 0;
                do {
                  local_c8 = *(long *)(*(long *)(local_d0 + 0x60) + local_98);
                  if (*(short *)(local_c8 + 0x90) != 2) {
                    dVar7 = *(double *)(local_c8 + 0x70);
                    dVar1 = *param_3;
                    if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
                      return 1;
                    }
                    if (dVar7 <= dVar1) {
                      dVar7 = dVar1;
                    }
                    *param_3 = dVar7;
                    local_c8 = *(long *)(*(long *)(local_d0 + 0x60) + local_98);
                  }
                  if (0 < *(int *)(local_c8 + 0x68)) {
                    local_90 = 0;
                    local_68 = 0;
                    do {
                      local_c0 = *(long *)(*(long *)(local_c8 + 0x60) + local_90);
                      if (*(short *)(local_c0 + 0x90) != 2) {
                        dVar7 = *(double *)(local_c0 + 0x70);
                        dVar1 = *param_3;
                        if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
                          return 1;
                        }
                        if (dVar7 <= dVar1) {
                          dVar7 = dVar1;
                        }
                        *param_3 = dVar7;
                        local_c0 = *(long *)(*(long *)(local_c8 + 0x60) + local_90);
                      }
                      local_88 = 0;
                      local_64 = 0;
                      if (0 < *(int *)(local_c0 + 0x68)) {
                        do {
                          local_e8 = *(long *)(*(long *)(local_c0 + 0x60) + local_88);
                          if (*(short *)(local_e8 + 0x90) != 2) {
                            dVar7 = *(double *)(local_e8 + 0x70);
                            dVar1 = *param_3;
                            if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
                              return 1;
                            }
                            if (dVar7 <= dVar1) {
                              dVar7 = dVar1;
                            }
                            *param_3 = dVar7;
                            local_e8 = *(long *)(*(long *)(local_c0 + 0x60) + local_88);
                          }
                          if (0 < *(int *)(local_e8 + 0x68)) {
                            local_f0 = 0;
                            local_6c = 0;
                            do {
                              local_f8 = *(long *)(*(long *)(local_e8 + 0x60) + local_f0);
                              if (*(short *)(local_f8 + 0x90) != 2) {
                                dVar7 = *(double *)(local_f8 + 0x70);
                                dVar1 = *param_3;
                                if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
                                  return 1;
                                }
                                if (dVar7 <= dVar1) {
                                  dVar7 = dVar1;
                                }
                                *param_3 = dVar7;
                                local_f8 = *(long *)(*(long *)(local_e8 + 0x60) + local_f0);
                              }
                              local_fc = 0;
                              local_108 = 0;
                              if (0 < *(int *)(local_f8 + 0x68)) {
                                do {
                                  lVar3 = *(long *)(*(long *)(local_f8 + 0x60) + local_108);
                                  if (*(short *)(lVar3 + 0x90) != 2) {
                                    dVar7 = *(double *)(lVar3 + 0x70);
                                    dVar1 = *param_3;
                                    if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
                                      return 1;
                                    }
                                    if (dVar7 <= dVar1) {
                                      dVar7 = dVar1;
                                    }
                                    *param_3 = dVar7;
                                    lVar3 = *(long *)(*(long *)(local_f8 + 0x60) + local_108);
                                  }
                                  if (0 < *(int *)(lVar3 + 0x68)) {
                                    lVar6 = 0;
                                    iVar5 = 0;
                                    do {
                                      lVar4 = *(long *)(*(long *)(lVar3 + 0x60) + lVar6);
                                      if (*(short *)(lVar4 + 0x90) != 2) {
                                        dVar7 = *(double *)(lVar4 + 0x70);
                                        dVar1 = *param_3;
                                        if ((dVar7 < param_1) && (param_1 < dVar1 - dVar7)) {
                                          return 1;
                                        }
                                        if (dVar7 <= dVar1) {
                                          dVar7 = dVar1;
                                        }
                                        *param_3 = dVar7;
                                        lVar4 = *(long *)(*(long *)(lVar3 + 0x60) + lVar6);
                                      }
                                      cVar2 = FUN_01113260(param_1,lVar4 + 0x60,param_3);
                                      if (cVar2 != '\0') {
                                        return 1;
                                      }
                                      iVar5 = iVar5 + 1;
                                      lVar6 = lVar6 + 8;
                                    } while (iVar5 < *(int *)(lVar3 + 0x68));
                                  }
                                  local_fc = local_fc + 1;
                                  local_108 = local_108 + 8;
                                } while (local_fc < *(int *)(local_f8 + 0x68));
                              }
                              local_6c = local_6c + 1;
                              local_f0 = local_f0 + 8;
                            } while (local_6c < *(int *)(local_e8 + 0x68));
                          }
                          local_64 = local_64 + 1;
                          local_88 = local_88 + 8;
                        } while (local_64 < *(int *)(local_c0 + 0x68));
                      }
                      local_68 = local_68 + 1;
                      local_90 = local_90 + 8;
                    } while (local_68 < *(int *)(local_c8 + 0x68));
                  }
                  local_74 = local_74 + 1;
                  local_98 = local_98 + 8;
                } while (local_74 < *(int *)(local_d0 + 0x68));
              }
              local_70 = local_70 + 1;
              local_a0 = local_a0 + 8;
            } while (local_70 < *(int *)(local_d8 + 0x68));
          }
          local_78 = local_78 + 1;
          local_a8 = local_a8 + 8;
        } while (local_78 < *(int *)(local_e0 + 0x68));
      }
      iVar5 = (int)local_b0 + 1;
      local_b0 = local_b0 + 1;
    } while (iVar5 < (int)param_2[1]);
  }
  return 0;
}

