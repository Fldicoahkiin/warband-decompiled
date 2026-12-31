// Network_manager::is_local_ip_address(rglString const&)  Windows 0x47dff0

/* WARNING: Removing unreachable block (ram,0x0047e54a) */

undefined4 FUN_0047dff0(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  char cVar16;
  undefined1 local_900 [144];
  undefined1 local_870 [144];
  undefined1 local_7e0 [144];
  undefined1 local_750 [144];
  undefined1 local_6c0 [144];
  undefined1 local_630 [144];
  undefined1 local_5a0 [144];
  undefined1 local_510 [144];
  undefined1 local_480 [144];
  undefined1 local_3f0 [144];
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60("192.168.");
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  cVar16 = FUN_004531c0(local_900);
  if (cVar16 == '\0') {
    FUN_00452e60(&DAT_0080dcf8);
    bVar3 = true;
    bVar2 = false;
    bVar1 = false;
    cVar16 = FUN_004531c0(local_7e0);
    if (cVar16 != '\0') goto LAB_0047e0ae;
    FUN_00452e60("169.254.");
    bVar3 = true;
    bVar2 = true;
    bVar1 = false;
    cVar16 = FUN_004531c0(local_750);
    if (cVar16 != '\0') goto LAB_0047e0ae;
    FUN_00452e60("127.0.0.1");
    bVar3 = true;
    bVar2 = true;
    bVar1 = true;
    cVar16 = FUN_004531c0(local_870);
    bVar4 = false;
    if (cVar16 != '\0') goto LAB_0047e0ae;
  }
  else {
LAB_0047e0ae:
    bVar4 = true;
  }
  if (bVar1) {
    FUN_00452ed0();
  }
  if (bVar2) {
    FUN_00452ed0();
  }
  if (bVar3) {
    FUN_00452ed0();
  }
  FUN_00452ed0();
  if (bVar4) {
    return 1;
  }
  FUN_00452e60(&DAT_0080dcd8);
  cVar16 = FUN_004531c0(local_900);
  FUN_00452ed0();
  if (cVar16 == '\0') {
    return 0;
  }
  FUN_00452e60("172.16.");
  bVar15 = false;
  bVar14 = false;
  bVar13 = false;
  bVar12 = false;
  bVar11 = false;
  bVar10 = false;
  bVar9 = false;
  bVar8 = false;
  bVar7 = false;
  bVar6 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  cVar16 = FUN_004531c0(local_90);
  if (cVar16 == '\0') {
    FUN_00452e60("172.17.");
    bVar15 = false;
    bVar14 = false;
    bVar13 = false;
    bVar12 = false;
    bVar11 = false;
    bVar10 = false;
    bVar9 = false;
    bVar8 = false;
    bVar7 = false;
    bVar6 = false;
    bVar4 = false;
    bVar3 = false;
    bVar2 = true;
    bVar1 = false;
    cVar16 = FUN_004531c0(local_1b0);
    if (cVar16 == '\0') {
      FUN_00452e60("172.18.");
      bVar15 = false;
      bVar14 = false;
      bVar13 = false;
      bVar12 = false;
      bVar11 = false;
      bVar10 = false;
      bVar9 = false;
      bVar8 = false;
      bVar7 = false;
      bVar6 = false;
      bVar4 = false;
      bVar3 = false;
      bVar2 = true;
      bVar1 = true;
      cVar16 = FUN_004531c0(local_2d0);
      if (cVar16 == '\0') {
        FUN_00452e60("172.19.");
        bVar15 = false;
        bVar14 = false;
        bVar13 = false;
        bVar12 = false;
        bVar11 = false;
        bVar10 = false;
        bVar9 = false;
        bVar8 = false;
        bVar7 = false;
        bVar6 = false;
        bVar4 = false;
        bVar3 = false;
        bVar2 = true;
        bVar1 = true;
        cVar16 = FUN_004531c0(local_3f0);
        if (cVar16 == '\0') {
          FUN_00452e60("172.20.");
          bVar15 = false;
          bVar14 = false;
          bVar13 = false;
          bVar12 = false;
          bVar11 = false;
          bVar10 = true;
          bVar9 = false;
          bVar8 = false;
          bVar7 = false;
          bVar6 = false;
          bVar4 = false;
          bVar3 = false;
          bVar2 = true;
          bVar1 = true;
          cVar16 = FUN_004531c0(local_510);
          if (cVar16 == '\0') {
            FUN_00452e60("172.21.");
            bVar15 = false;
            bVar14 = false;
            bVar13 = false;
            bVar12 = false;
            bVar11 = false;
            bVar10 = true;
            bVar9 = true;
            bVar8 = false;
            bVar7 = false;
            bVar6 = false;
            bVar4 = false;
            bVar3 = false;
            bVar2 = true;
            bVar1 = true;
            cVar16 = FUN_004531c0(local_630);
            if (cVar16 == '\0') {
              FUN_00452e60("172.22.");
              bVar15 = false;
              bVar14 = false;
              bVar13 = false;
              bVar12 = false;
              bVar11 = false;
              bVar10 = true;
              bVar9 = true;
              bVar8 = true;
              bVar7 = false;
              bVar6 = false;
              bVar4 = false;
              bVar3 = false;
              bVar2 = true;
              bVar1 = true;
              cVar16 = FUN_004531c0(local_360);
              if (cVar16 == '\0') {
                FUN_00452e60("172.23.");
                bVar15 = false;
                bVar14 = false;
                bVar13 = false;
                bVar12 = false;
                bVar11 = false;
                bVar10 = true;
                bVar9 = true;
                bVar8 = true;
                bVar7 = true;
                bVar6 = false;
                bVar4 = false;
                bVar3 = false;
                bVar2 = true;
                bVar1 = true;
                cVar16 = FUN_004531c0(local_240);
                if (cVar16 == '\0') {
                  FUN_00452e60("172.24.");
                  bVar15 = false;
                  bVar14 = false;
                  bVar13 = false;
                  bVar12 = false;
                  bVar11 = false;
                  bVar10 = true;
                  bVar9 = true;
                  bVar8 = true;
                  bVar7 = true;
                  bVar6 = true;
                  bVar4 = false;
                  bVar3 = false;
                  bVar2 = true;
                  bVar1 = true;
                  cVar16 = FUN_004531c0(local_480);
                  if (cVar16 == '\0') {
                    FUN_00452e60("172.25.");
                    bVar15 = false;
                    bVar14 = false;
                    bVar13 = false;
                    bVar12 = false;
                    bVar11 = false;
                    bVar10 = true;
                    bVar9 = true;
                    bVar8 = true;
                    bVar7 = true;
                    bVar6 = true;
                    bVar4 = true;
                    bVar3 = false;
                    bVar2 = true;
                    bVar1 = true;
                    cVar16 = FUN_004531c0(local_6c0);
                    if (cVar16 == '\0') {
                      FUN_00452e60("172.26.");
                      bVar15 = false;
                      bVar14 = false;
                      bVar13 = false;
                      bVar12 = false;
                      bVar11 = false;
                      bVar10 = true;
                      bVar9 = true;
                      bVar8 = true;
                      bVar7 = true;
                      bVar6 = true;
                      bVar4 = true;
                      bVar3 = true;
                      bVar2 = true;
                      bVar1 = true;
                      cVar16 = FUN_004531c0(local_5a0);
                      if (cVar16 == '\0') {
                        FUN_00452e60("172.27.");
                        bVar15 = true;
                        bVar14 = false;
                        bVar13 = false;
                        bVar12 = false;
                        bVar11 = false;
                        bVar10 = true;
                        bVar9 = true;
                        bVar8 = true;
                        bVar7 = true;
                        bVar6 = true;
                        bVar4 = true;
                        bVar3 = true;
                        bVar2 = true;
                        bVar1 = true;
                        cVar16 = FUN_004531c0(local_120);
                        if (cVar16 == '\0') {
                          FUN_00452e60("172.28.");
                          bVar15 = true;
                          bVar14 = true;
                          bVar13 = false;
                          bVar12 = false;
                          bVar11 = false;
                          bVar10 = true;
                          bVar9 = true;
                          bVar8 = true;
                          bVar7 = true;
                          bVar6 = true;
                          bVar4 = true;
                          bVar3 = true;
                          bVar2 = true;
                          bVar1 = true;
                          cVar16 = FUN_004531c0(local_870);
                          if (cVar16 == '\0') {
                            FUN_00452e60("172.29.");
                            bVar15 = true;
                            bVar14 = true;
                            bVar13 = true;
                            bVar12 = false;
                            bVar11 = false;
                            bVar10 = true;
                            bVar9 = true;
                            bVar8 = true;
                            bVar7 = true;
                            bVar6 = true;
                            bVar4 = true;
                            bVar3 = true;
                            bVar2 = true;
                            bVar1 = true;
                            cVar16 = FUN_004531c0(local_750);
                            if (cVar16 == '\0') {
                              FUN_00452e60("172.30.");
                              bVar15 = true;
                              bVar14 = true;
                              bVar13 = true;
                              bVar12 = true;
                              bVar11 = false;
                              bVar10 = true;
                              bVar9 = true;
                              bVar8 = true;
                              bVar7 = true;
                              bVar6 = true;
                              bVar4 = true;
                              bVar3 = true;
                              bVar2 = true;
                              bVar1 = true;
                              cVar16 = FUN_004531c0(local_7e0);
                              if (cVar16 == '\0') {
                                FUN_00452e60("172.31.");
                                bVar15 = true;
                                bVar14 = true;
                                bVar13 = true;
                                bVar12 = true;
                                bVar11 = true;
                                bVar10 = true;
                                bVar9 = true;
                                bVar8 = true;
                                bVar7 = true;
                                bVar6 = true;
                                bVar4 = true;
                                bVar3 = true;
                                bVar2 = true;
                                bVar1 = true;
                                cVar16 = FUN_004531c0(local_900);
                                bVar5 = false;
                                if (cVar16 == '\0') goto LAB_0047e411;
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
  bVar5 = true;
LAB_0047e411:
  if (bVar11) {
    FUN_00452ed0();
  }
  if (bVar12) {
    FUN_00452ed0();
  }
  if (bVar13) {
    FUN_00452ed0();
  }
  if (bVar14) {
    FUN_00452ed0();
  }
  if (bVar15) {
    FUN_00452ed0();
  }
  if (bVar3) {
    FUN_00452ed0();
  }
  if (bVar4) {
    FUN_00452ed0();
  }
  if (bVar6) {
    FUN_00452ed0();
  }
  if (bVar7) {
    FUN_00452ed0();
  }
  if (bVar8) {
    FUN_00452ed0();
  }
  if (bVar9) {
    FUN_00452ed0();
  }
  if (bVar10) {
    FUN_00452ed0();
  }
  if (bVar1) {
    FUN_00452ed0();
  }
  if (bVar2) {
    FUN_00452ed0();
  }
  FUN_00452ed0();
  if (bVar5) {
    return 1;
  }
  return 0;
}

