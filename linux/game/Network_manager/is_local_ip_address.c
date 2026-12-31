// Network_manager::is_local_ip_address(rglString const&)  Linux 0x1020880

/* Network_manager::is_local_ip_address(rglString const&) */

uint __thiscall Network_manager::is_local_ip_address(Network_manager *this,rglString *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  char cVar9;
  long in_FS_OFFSET;
  byte local_a43;
  byte local_a42;
  byte local_a41;
  byte local_a40;
  byte local_a3f;
  byte local_a3e;
  byte local_a3d;
  byte local_a3c;
  rglString local_a38 [160];
  rglString local_998 [160];
  rglString local_8f8 [160];
  rglString local_858 [160];
  rglString local_7b8 [160];
  rglString local_718 [160];
  rglString local_678 [160];
  rglString local_5d8 [160];
  rglString local_538 [160];
  rglString local_498 [160];
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 010208b4 to 010208b8 has its CatchHandler @ 01021833 */
  rglString::rglString(local_2b8,"192.168.");
                    /* try { // try from 010208c4 to 010208c8 has its CatchHandler @ 0102184a */
  uVar2 = rglString::begins_with(param_1,local_2b8);
  if ((char)uVar2 != '\0') {
    rglString::~rglString(local_2b8);
    goto LAB_010208dc;
  }
                    /* try { // try from 0102091d to 01020921 has its CatchHandler @ 0102183d */
  rglString::rglString(local_218,"10.");
                    /* try { // try from 0102092d to 01020931 has its CatchHandler @ 0102184c */
  uVar3 = rglString::begins_with(param_1,local_218);
  if ((char)uVar3 == '\0') {
                    /* try { // try from 01020a88 to 01020a8c has its CatchHandler @ 010217af */
    rglString::rglString(local_178,"169.254.");
                    /* try { // try from 01020a93 to 01020a97 has its CatchHandler @ 01021773 */
    uVar3 = rglString::begins_with(param_1,local_178);
    if ((char)uVar3 == '\0') {
                    /* try { // try from 01020c70 to 01020c74 has its CatchHandler @ 010217cb */
      rglString::rglString(local_d8,"127.0.0.1");
                    /* try { // try from 01020c7b to 01020c7f has its CatchHandler @ 010217b9 */
      uVar3 = rglString::begins_with(param_1,local_d8);
      rglString::~rglString(local_d8);
    }
    rglString::~rglString(local_178);
  }
  rglString::~rglString(local_218);
  rglString::~rglString(local_2b8);
  if ((char)uVar3 != '\0') {
    uVar2 = uVar3;
    goto LAB_010208dc;
  }
  rglString::rglString(local_d8,"172.");
                    /* try { // try from 0102097b to 0102097f has its CatchHandler @ 01021859 */
  uVar2 = rglString::begins_with(param_1,local_d8);
  rglString::~rglString(local_d8);
  bVar6 = (byte)uVar2;
  if (bVar6 == 0) goto LAB_010208dc;
                    /* try { // try from 0102099c to 010209a0 has its CatchHandler @ 010217ff */
  rglString::rglString(local_a38,"172.16.");
                    /* try { // try from 010209a9 to 010209ad has its CatchHandler @ 010217cd */
  uVar4 = rglString::begins_with(param_1,local_a38);
  if ((char)uVar4 == '\0') {
                    /* try { // try from 01020abd to 01020ac1 has its CatchHandler @ 0102168e */
    rglString::rglString(local_998,"172.17.");
                    /* try { // try from 01020acd to 01020ad1 has its CatchHandler @ 0102165c */
    uVar4 = rglString::begins_with(param_1,local_998);
    if ((char)uVar4 == '\0') {
                    /* try { // try from 01020c9d to 01020ca1 has its CatchHandler @ 010216fa */
      rglString::rglString(local_8f8,"172.18.");
                    /* try { // try from 01020cad to 01020cb1 has its CatchHandler @ 0102165a */
      uVar4 = rglString::begins_with(param_1,local_8f8);
      if ((char)uVar4 == '\0') {
                    /* try { // try from 01020d00 to 01020d04 has its CatchHandler @ 01021620 */
        rglString::rglString(local_858,"172.19.");
                    /* try { // try from 01020d10 to 01020d14 has its CatchHandler @ 010216c0 */
        uVar4 = rglString::begins_with(param_1,local_858);
        if ((byte)uVar4 == 0) {
                    /* try { // try from 01020d63 to 01020d67 has its CatchHandler @ 0102176e */
          rglString::rglString(local_7b8,"172.20.");
                    /* try { // try from 01020d73 to 01020d77 has its CatchHandler @ 01021734 */
          local_a43 = rglString::begins_with(param_1,local_7b8);
          if (local_a43 == 0) {
                    /* try { // try from 01020dcd to 01020dd1 has its CatchHandler @ 01021085 */
            rglString::rglString(local_718,"172.21.");
                    /* try { // try from 01020ddd to 01020de1 has its CatchHandler @ 01020e8b */
            local_a43 = rglString::begins_with(param_1,local_718);
            if (local_a43 == 0) {
                    /* try { // try from 01020e31 to 01020e35 has its CatchHandler @ 0102112a */
              rglString::rglString(local_678,"172.22.");
                    /* try { // try from 01020e41 to 01020e45 has its CatchHandler @ 01021107 */
              local_a41 = rglString::begins_with(param_1,local_678);
              if (local_a41 == 0) {
                    /* try { // try from 010210c2 to 010210c6 has its CatchHandler @ 010211b9 */
                rglString::rglString(local_5d8,"172.23.");
                    /* try { // try from 010210d2 to 010210d6 has its CatchHandler @ 0102119b */
                local_a40 = rglString::begins_with(param_1,local_5d8);
                if (local_a40 == 0) {
                    /* try { // try from 0102115b to 0102115f has its CatchHandler @ 0102123a */
                  rglString::rglString(local_538,"172.24.");
                    /* try { // try from 0102116b to 0102116f has its CatchHandler @ 01021221 */
                  local_a3e = rglString::begins_with(param_1,local_538);
                  if (local_a3e == 0) {
                    /* try { // try from 010211e5 to 010211e9 has its CatchHandler @ 010212cb */
                    rglString::rglString(local_498,"172.25.");
                    /* try { // try from 010211f5 to 010211f9 has its CatchHandler @ 010212b7 */
                    local_a3e = rglString::begins_with(param_1,local_498);
                    if (local_a3e == 0) {
                    /* try { // try from 01021261 to 01021265 has its CatchHandler @ 0102132f */
                      rglString::rglString(local_3f8,"172.26.");
                    /* try { // try from 01021271 to 01021275 has its CatchHandler @ 01021323 */
                      uVar4 = rglString::begins_with(param_1,local_3f8);
                      local_a43 = (byte)uVar4;
                      if (local_a43 != 0) {
                        local_a3c = 0;
                        bVar6 = 0;
                        uVar2 = uVar4;
                        local_a42 = local_a43;
                        local_a41 = local_a43;
                        local_a40 = local_a43;
                        local_a3f = local_a43;
                        local_a3e = local_a43;
                        local_a3d = local_a43;
                        uVar3 = uVar4;
                        uVar8 = uVar4;
                        uVar5 = 0;
                        goto LAB_01020b18;
                      }
                    /* try { // try from 010212ed to 010212f1 has its CatchHandler @ 0102137e */
                      rglString::rglString(local_358,"172.27.");
                    /* try { // try from 010212fd to 01021301 has its CatchHandler @ 01021375 */
                      local_a3c = rglString::begins_with(param_1,local_358);
                      if (local_a3c == 0) {
                    /* try { // try from 01021349 to 0102134d has its CatchHandler @ 010213e8 */
                        rglString::rglString(local_2b8,"172.28.");
                    /* try { // try from 01021359 to 0102135d has its CatchHandler @ 010213e0 */
                        local_a3c = rglString::begins_with(param_1,local_2b8);
                        if (local_a3c == 0) {
                    /* try { // try from 01021395 to 01021399 has its CatchHandler @ 010214d9 */
                          rglString::rglString(local_218,"172.29.");
                    /* try { // try from 010213a5 to 010213a9 has its CatchHandler @ 01021473 */
                          uVar4 = rglString::begins_with(param_1,local_218);
                          local_a43 = (byte)uVar4;
                          if (local_a43 == 0) {
                    /* try { // try from 01021400 to 01021404 has its CatchHandler @ 010215b4 */
                            rglString::rglString(local_178,"172.30.");
                    /* try { // try from 0102140b to 0102140f has its CatchHandler @ 0102154a */
                            uVar5 = rglString::begins_with(param_1,local_178);
                            if ((byte)uVar5 == 0) {
                    /* try { // try from 010214e6 to 010214ea has its CatchHandler @ 0102161b */
                              rglString::rglString(local_d8,"172.31.");
                    /* try { // try from 010214f1 to 010214f5 has its CatchHandler @ 010215b9 */
                              uVar4 = rglString::begins_with(param_1,local_d8);
                              local_a43 = bVar6;
                              local_a42 = bVar6;
                              local_a41 = bVar6;
                              local_a40 = bVar6;
                              local_a3f = bVar6;
                              local_a3e = bVar6;
                              local_a3d = bVar6;
                              local_a3c = bVar6;
                              uVar3 = uVar2;
                              uVar8 = uVar2;
                              uVar5 = uVar2;
                              if (bVar6 == 0) goto LAB_01020b18;
                              rglString::~rglString(local_d8);
                              uVar5 = uVar2 & 0xff;
                            }
                            else {
                              uVar2 = uVar5;
                              local_a3c = (byte)uVar5;
                              uVar4 = uVar5;
                            }
                            bVar6 = local_a3c;
                            local_a43 = local_a3c;
                            local_a42 = local_a3c;
                            local_a41 = local_a3c;
                            local_a40 = local_a3c;
                            local_a3f = local_a3c;
                            local_a3e = local_a3c;
                            local_a3d = local_a3c;
                            uVar3 = uVar2;
                            uVar8 = uVar2;
                            if (local_a3c != 0) {
                              rglString::~rglString(local_178);
                              local_a43 = local_a3c;
                              local_a42 = local_a3c;
                              local_a41 = local_a3c;
                              local_a40 = local_a3c;
                              local_a3f = local_a3c;
                              local_a3e = local_a3c;
                              local_a3d = local_a3c;
                              uVar5 = uVar5 & 0xff;
                            }
                          }
                          else {
                            bVar6 = local_a43;
                            uVar2 = uVar4;
                            local_a42 = local_a43;
                            local_a41 = local_a43;
                            local_a40 = local_a43;
                            local_a3f = local_a43;
                            local_a3e = local_a43;
                            local_a3d = local_a43;
                            local_a3c = local_a43;
                            uVar3 = uVar4;
                            uVar8 = uVar4;
                            uVar5 = uVar4;
                          }
                          goto LAB_01020b18;
                        }
                        uVar5 = (uint)local_a3c;
                      }
                      else {
                        uVar5 = 0;
                      }
                      local_a3e = local_a3c;
                    }
                    else {
                      uVar5 = 0;
                      local_a3c = 0;
                    }
                    uVar4 = (uint)local_a3e;
                    uVar2 = uVar4;
                  }
                  else {
                    uVar4 = (uint)local_a3e;
                    uVar5 = 0;
                    local_a3c = 0;
                    uVar2 = 0;
                  }
                  local_a40 = (byte)uVar4;
                  local_a3f = local_a3e;
                }
                else {
                  uVar4 = (uint)local_a40;
                  uVar5 = 0;
                  local_a3c = 0;
                  uVar2 = 0;
                  local_a3e = 0;
                  local_a3f = local_a40;
                }
                local_a41 = (byte)uVar4;
              }
              else {
                uVar4 = (uint)local_a41;
                uVar5 = 0;
                local_a3c = 0;
                uVar2 = 0;
                local_a3e = 0;
                local_a3f = 0;
                local_a40 = local_a41;
              }
              bVar6 = 0;
              local_a43 = (byte)uVar4;
              local_a42 = (byte)uVar4;
              local_a3d = local_a3c;
              uVar3 = uVar4;
              uVar8 = uVar4;
            }
            else {
              local_a3c = 0;
              local_a3d = 0;
              local_a3e = 0;
              local_a3f = 0;
              local_a40 = 0;
              uVar4 = (uint)local_a43;
              bVar6 = 0;
              uVar2 = 0;
              local_a42 = local_a43;
              local_a41 = local_a43;
              uVar3 = uVar4;
              uVar8 = uVar4;
              uVar5 = 0;
            }
          }
          else {
            local_a3c = 0;
            local_a3d = 0;
            local_a3e = 0;
            local_a3f = 0;
            local_a40 = 0;
            local_a41 = 0;
            uVar4 = (uint)local_a43;
            bVar6 = 0;
            uVar2 = 0;
            local_a42 = local_a43;
            uVar3 = uVar4;
            uVar8 = uVar4;
            uVar5 = 0;
          }
        }
        else {
          local_a3c = 0;
          local_a3d = 0;
          local_a3e = 0;
          local_a3f = 0;
          local_a40 = 0;
          local_a41 = 0;
          local_a42 = 0;
          bVar6 = 0;
          uVar2 = 0;
          local_a43 = (byte)uVar4;
          uVar3 = uVar4;
          uVar8 = uVar4;
          uVar5 = 0;
        }
      }
      else {
        local_a3c = 0;
        local_a3d = 0;
        local_a3e = 0;
        local_a3f = 0;
        local_a40 = 0;
        local_a41 = 0;
        local_a42 = 0;
        local_a43 = 0;
        bVar6 = 0;
        uVar2 = 0;
        uVar3 = uVar4;
        uVar8 = uVar4;
        uVar5 = 0;
      }
    }
    else {
      local_a3c = 0;
      local_a3d = 0;
      local_a3e = 0;
      local_a3f = 0;
      local_a40 = 0;
      local_a41 = 0;
      local_a42 = 0;
      local_a43 = 0;
      bVar6 = 0;
      uVar2 = 0;
      uVar3 = uVar4;
      uVar8 = 0;
      uVar5 = 0;
    }
LAB_01020b18:
    cVar7 = (char)uVar8;
    cVar9 = (char)uVar2;
    cVar1 = (char)uVar5;
    if (bVar6 != 0) {
      rglString::~rglString(local_218);
    }
  }
  else {
    cVar1 = '\0';
    local_a3c = 0;
    local_a3d = 0;
    cVar9 = '\0';
    local_a3e = 0;
    local_a3f = 0;
    local_a40 = 0;
    local_a41 = 0;
    cVar7 = '\0';
    local_a42 = 0;
    local_a43 = 0;
  }
  if (cVar1 != '\0') {
    rglString::~rglString(local_2b8);
  }
  if (local_a3c != 0) {
    rglString::~rglString(local_358);
  }
  if (local_a3d != 0) {
    rglString::~rglString(local_3f8);
  }
  if (cVar9 != '\0') {
    rglString::~rglString(local_498);
  }
  if (local_a3e != 0) {
    rglString::~rglString(local_538);
  }
  if (local_a3f != 0) {
    rglString::~rglString(local_5d8);
  }
  if (local_a40 != 0) {
    rglString::~rglString(local_678);
  }
  if (local_a41 != 0) {
    rglString::~rglString(local_718);
  }
  if (local_a42 != 0) {
    rglString::~rglString(local_7b8);
  }
  if (local_a43 != 0) {
    rglString::~rglString(local_858);
  }
  if (cVar7 != '\0') {
    rglString::~rglString(local_8f8);
  }
  if ((char)uVar3 != '\0') {
    rglString::~rglString(local_998);
  }
  rglString::~rglString(local_a38);
  uVar2 = uVar4;
LAB_010208dc:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

