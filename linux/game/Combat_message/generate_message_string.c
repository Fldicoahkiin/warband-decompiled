// Combat_message::generate_message_string()  Linux 0x107ab40

/* Combat_message::generate_message_string() */

void Combat_message::generate_message_string(void)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  Combat_message *in_RSI;
  rglString *in_RDI;
  rglString *prVar8;
  long lVar9;
  uint uVar10;
  long in_FS_OFFSET;
  int local_8ec;
  rglString local_8e8 [20];
  uint local_8d4;
  char local_848 [512];
  char local_648 [512];
  char local_448 [512];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_848[0] = '\0';
  if (*(int *)(in_RSI + 8) == 0) {
    local_448[0] = '\0';
    local_8ec = 0;
    append_listening_classes_to_string(in_RSI,local_448,&local_8ec);
    if (local_448[0] == '\0') goto LAB_0107ab86;
    rglString::rglString(local_8e8,"ui_str_hear_me");
    uVar6 = 0;
    if (local_8d4 != 0) {
      uVar6 = 0;
      uVar10 = 0;
      do {
                    /* try { // try from 0107ac49 to 0107ad0a has its CatchHandler @ 0107cd78 */
        pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
        uVar10 = uVar10 + 1;
        uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
      } while (uVar10 < local_8d4);
    }
    uVar3 = (ulong)uVar6;
    lVar9 = (&language_manager)[uVar3 * 3];
    iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
    if (iVar2 < 1) {
LAB_0107aed0:
                    /* try { // try from 0107aeda to 0107aeeb has its CatchHandler @ 0107cd78 */
      rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
      rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
      prVar8 = (rglString *)&DAT_044ddfb8;
    }
    else {
      lVar7 = 0;
      while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0') {
        lVar7 = lVar7 + 0x98;
        if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107aed0;
        lVar9 = (&language_manager)[uVar3 * 3];
      }
      prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
    }
    pcVar4 = (char *)rglString::char_p(prVar8);
    rgl_snprintf(local_848,0x200,pcVar4,local_448);
    rglString::~rglString(local_8e8);
  }
  else {
    if (*(int *)(in_RSI + 8) != 1) goto LAB_0107ab86;
    if (*(uint *)(in_RSI + 0xc) < 0x1b) {
      switch(*(undefined4 *)(in_RSI + 0xc)) {
      case 0:
        rglString::rglString(local_8e8,"ui_hold_this_position_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b6e9 to 0107b7aa has its CatchHandler @ 0107cd64 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107ca0c:
                    /* try { // try from 0107ca16 to 0107ca27 has its CatchHandler @ 0107cd64 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107ca0c;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 1:
        rglString::rglString(local_8e8,"ui_follow_me_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b8d9 to 0107b99a has its CatchHandler @ 0107cd80 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cb3c:
                    /* try { // try from 0107cb46 to 0107cb57 has its CatchHandler @ 0107cd80 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cb3c;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 2:
        rglString::rglString(local_8e8,"ui_charge_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b9d1 to 0107ba92 has its CatchHandler @ 0107cd8c */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107ca58:
                    /* try { // try from 0107ca62 to 0107ca73 has its CatchHandler @ 0107cd8c */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107ca58;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 3:
        rglString::rglString(local_8e8,"ui_mount_horses_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b4f9 to 0107b5ba has its CatchHandler @ 0107cd4d */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107ca32:
                    /* try { // try from 0107ca3c to 0107ca4d has its CatchHandler @ 0107cd4d */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107ca32;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 4:
        rglString::rglString(local_8e8,"ui_dismount_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c571 to 0107c632 has its CatchHandler @ 0107cd94 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cbd4:
                    /* try { // try from 0107cbde to 0107cbef has its CatchHandler @ 0107cd94 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cbd4;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 5:
        rglString::rglString(local_8e8,"ui_advance_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b021 to 0107b0e2 has its CatchHandler @ 0107cd7c */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cbae:
                    /* try { // try from 0107cbb8 to 0107cbc9 has its CatchHandler @ 0107cd7c */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cbae;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 6:
        rglString::rglString(local_8e8,"ui_fall_back_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b119 to 0107b1da has its CatchHandler @ 0107cd84 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107caa4:
                    /* try { // try from 0107caae to 0107cabf has its CatchHandler @ 0107cd84 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107caa4;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 7:
        rglString::rglString(local_8e8,"ui_stand_closer_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b211 to 0107b2d2 has its CatchHandler @ 0107cd6c */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c94e:
                    /* try { // try from 0107c958 to 0107c969 has its CatchHandler @ 0107cd6c */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c94e;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 8:
        rglString::rglString(local_8e8,"ui_spread_out_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107bdb1 to 0107be72 has its CatchHandler @ 0107cd86 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c9e6:
                    /* try { // try from 0107c9f0 to 0107ca01 has its CatchHandler @ 0107cd86 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c9e6;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 9:
        rglString::rglString(local_8e8,"ui_use_blunt_weapons_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b309 to 0107b3ca has its CatchHandler @ 0107cd7a */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cb88:
                    /* try { // try from 0107cb92 to 0107cba3 has its CatchHandler @ 0107cd7a */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cb88;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 10:
        rglString::rglString(local_8e8,"ui_use_any_weapon_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b401 to 0107b4c2 has its CatchHandler @ 0107cd8a */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c928:
                    /* try { // try from 0107c932 to 0107c943 has its CatchHandler @ 0107cd8a */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c928;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0xb:
        rglString::rglString(local_8e8,"ui_stand_ground_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b7e1 to 0107b8a2 has its CatchHandler @ 0107cd74 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107ca7e:
                    /* try { // try from 0107ca88 to 0107ca99 has its CatchHandler @ 0107cd74 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107ca7e;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0xc:
        rglString::rglString(local_8e8,"ui_hold_fire_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c191 to 0107c252 has its CatchHandler @ 0107cd88 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c9c0:
                    /* try { // try from 0107c9ca to 0107c9db has its CatchHandler @ 0107cd88 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c9c0;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0xd:
        rglString::rglString(local_8e8,"ui_fire_at_will_e_");
        if (local_8d4 == 0) {
          uVar3 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c761 to 0107c765 has its CatchHandler @ 0107cd8e */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
            uVar3 = (ulong)uVar6;
          } while (uVar10 < local_8d4);
        }
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c99a:
                    /* try { // try from 0107c9a4 to 0107c9b5 has its CatchHandler @ 0107cd8e */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
                    /* try { // try from 0107ae19 to 0107ae3a has its CatchHandler @ 0107cd8e */
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c99a;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0xe:
        rglString::rglString(local_8e8,"ui_retreat_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107bfa1 to 0107c062 has its CatchHandler @ 0107cd82 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107caca:
                    /* try { // try from 0107cad4 to 0107cae5 has its CatchHandler @ 0107cd82 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107caca;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0xf:
        rglString::rglString(local_8e8,"ui_use_melee_weapons_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c099 to 0107c15a has its CatchHandler @ 0107cd68 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cb16:
                    /* try { // try from 0107cb20 to 0107cb31 has its CatchHandler @ 0107cd68 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cb16;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x10:
        rglString::rglString(local_8e8,"ui_use_ranged_weapons_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107bac9 to 0107bb8a has its CatchHandler @ 0107cd66 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c902:
                    /* try { // try from 0107c90c to 0107c91d has its CatchHandler @ 0107cd66 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c902;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x11:
        rglString::rglString(local_8e8,"ui_fire_at_my_command_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c669 to 0107c72a has its CatchHandler @ 0107cd6a */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c890:
                    /* try { // try from 0107c89a to 0107c8ab has its CatchHandler @ 0107cd6a */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c890;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x12:
        rglString::rglString(local_8e8,"ui_all_fire_now_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107bbc1 to 0107bc82 has its CatchHandler @ 0107cd72 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107caf0:
                    /* try { // try from 0107cafa to 0107cb0b has its CatchHandler @ 0107cd72 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107caf0;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x13:
        rglString::rglString(local_8e8,"ui_left_fire_now_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107bcb9 to 0107bd7a has its CatchHandler @ 0107cd92 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cc20:
                    /* try { // try from 0107cc2a to 0107cc3b has its CatchHandler @ 0107cd92 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cc20;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x14:
        rglString::rglString(local_8e8,"ui_middle_fire_now_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c289 to 0107c34a has its CatchHandler @ 0107cd76 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c8dc:
                    /* try { // try from 0107c8e6 to 0107c8f7 has its CatchHandler @ 0107cd76 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c8dc;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x15:
        rglString::rglString(local_8e8,"ui_right_fire_now_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c7c9 to 0107c88a has its CatchHandler @ 0107cd90 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cc46:
                    /* try { // try from 0107cc50 to 0107cc61 has its CatchHandler @ 0107cd90 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cc46;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x16:
        rglString::rglString(local_8e8,"ui_form_1_row_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c381 to 0107c442 has its CatchHandler @ 0107cd70 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cc6c:
                    /* try { // try from 0107cc76 to 0107cc87 has its CatchHandler @ 0107cd70 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cc6c;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x17:
        rglString::rglString(local_8e8,"ui_form_2_row_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107c479 to 0107c53a has its CatchHandler @ 0107cd60 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cbfa:
                    /* try { // try from 0107cc04 to 0107cc15 has its CatchHandler @ 0107cd60 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cbfa;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x18:
        rglString::rglString(local_8e8,"ui_form_3_row_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107af29 to 0107afea has its CatchHandler @ 0107cd7e */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c974:
                    /* try { // try from 0107c97e to 0107c98f has its CatchHandler @ 0107cd7e */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c974;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x19:
        rglString::rglString(local_8e8,"ui_form_4_row_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107bea9 to 0107bf6a has its CatchHandler @ 0107cd6e */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107c8b6:
                    /* try { // try from 0107c8c0 to 0107c8d1 has its CatchHandler @ 0107cd6e */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107c8b6;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
        break;
      case 0x1a:
        rglString::rglString(local_8e8,"ui_form_5_row_e_");
        if (local_8d4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          uVar10 = 0;
          do {
                    /* try { // try from 0107b5f1 to 0107b6b2 has its CatchHandler @ 0107cd62 */
            pcVar4 = (char *)rglString::operator[](local_8e8,uVar10);
            uVar10 = uVar10 + 1;
            uVar6 = ((int)*pcVar4 + uVar6 * 0x3b) % 0xdf3;
          } while (uVar10 < local_8d4);
        }
        uVar3 = (ulong)uVar6;
        lVar9 = (&language_manager)[uVar3 * 3];
        iVar2 = (int)((&DAT_0449f368)[uVar3 * 3] - lVar9 >> 3) * 0x286bca1b;
        if (iVar2 < 1) {
LAB_0107cb62:
                    /* try { // try from 0107cb6c to 0107cb7d has its CatchHandler @ 0107cd62 */
          rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
          rglString::append((rglString *)&DAT_044ddfb8,local_8e8);
          prVar8 = (rglString *)&DAT_044ddfb8;
        }
        else {
          lVar7 = 0;
          while (cVar1 = rglString::same_as((rglString *)(lVar9 + lVar7),local_8e8), cVar1 == '\0')
          {
            lVar7 = lVar7 + 0x98;
            if (lVar7 == ((ulong)(iVar2 - 1) + 1) * 0x98) goto LAB_0107cb62;
            lVar9 = (&language_manager)[uVar3 * 3];
          }
          prVar8 = (rglString *)(lVar7 + (&DAT_044b4228)[uVar3 * 3]);
        }
        uVar5 = rglString::char_p(prVar8);
      }
      __strcpy_chk(local_648,uVar5,0x200);
      rglString::~rglString(local_8e8);
    }
    local_448[0] = '\0';
    local_8ec = 1;
    append_listening_classes_to_string(in_RSI,local_448,&local_8ec);
    if (local_448[0] == '\0') goto LAB_0107ab86;
    rgl_snprintf(local_848,0x200,local_648,local_448);
  }
  if (basic_game._32304_4_ != 0) {
    if (-1 < *(int *)in_RSI) {
      pcVar4 = (char *)rglString::char_p((rglString *)
                                         (&DAT_03127130 + (long)*(int *)in_RSI * 0x103c8));
      rgl_snprintf(local_248,0x200,"[%s]: %s",pcVar4,local_848);
      __strcpy_chk(local_848,local_248,0x200);
    }
  }
LAB_0107ab86:
  rglString::rglString(in_RDI,local_848);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

