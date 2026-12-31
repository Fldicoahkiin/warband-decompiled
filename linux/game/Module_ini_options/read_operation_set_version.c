// Module_ini_options::read_operation_set_version()  Linux 0x10dae90

/* Module_ini_options::read_operation_set_version() */

void __thiscall Module_ini_options::read_operation_set_version(Module_ini_options *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  FILE *__stream;
  uint *puVar6;
  char *__nptr;
  uint uVar7;
  uint uVar8;
  rglString *prVar9;
  rglString *this_00;
  long lVar10;
  uint *puVar11;
  long in_FS_OFFSET;
  rglString arStack_130438 [160];
  rglString arStack_130398 [160];
  rglString arStack_1302f8 [160];
  rglString arStack_130258 [152];
  rglString arStack_1301c0 [1245032];
  int local_258 [4];
  char local_248 [256];
  undefined4 local_148;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_130438,(rglString *)mod_dir);
                    /* try { // try from 010daed8 to 010daedc has its CatchHandler @ 010db392 */
  rglString::rglString(arStack_130258,"module.ini");
                    /* try { // try from 010daeea to 010daeee has its CatchHandler @ 010db397 */
  rglString::append(arStack_130438,arStack_130258);
  rglString::~rglString(arStack_130258);
  *(undefined4 *)(this + 0x278) = 0;
                    /* try { // try from 010daf0b to 010daf36 has its CatchHandler @ 010db392 */
  uVar5 = rglString::char_p(arStack_130438);
  __strcpy_chk(local_248,uVar5,0x100);
  __stream = (FILE *)fcaseopen(local_248,"r");
  if (__stream == (FILE *)0x0) {
LAB_010db2a8:
    rglString::~rglString(arStack_130438);
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  prVar9 = arStack_130258;
  lVar10 = 0xfff;
  do {
                    /* try { // try from 010daf5b to 010daf5f has its CatchHandler @ 010db3a9 */
    rglString::rglString(prVar9);
                    /* try { // try from 010daf67 to 010daf6b has its CatchHandler @ 010db3fd */
    rglString::rglString(prVar9 + 0x98);
    lVar10 = lVar10 + -1;
    prVar9 = prVar9 + 0x130;
  } while (lVar10 != -1);
  local_258[0] = 0;
                    /* try { // try from 010daf90 to 010daf94 has its CatchHandler @ 010db40d */
  rglString::rglString(arStack_130398);
                    /* try { // try from 010daf9d to 010dafa1 has its CatchHandler @ 010db415 */
  rglString::rglString(arStack_1302f8);
  local_258[0] = 0;
LAB_010dafb8:
  iVar2 = feof(__stream);
  if (iVar2 == 0) {
    do {
      iVar2 = 0;
      puVar11 = &local_148;
      do {
                    /* try { // try from 010dafd3 to 010db142 has its CatchHandler @ 010db327 */
        iVar3 = fgetc(__stream);
        *(char *)puVar11 = (char)iVar3;
        iVar2 = iVar2 + 1;
        iVar4 = feof(__stream);
        cVar1 = (char)local_148;
        if ((iVar4 != 0) || (puVar11 = (uint *)((long)puVar11 + 1), (char)iVar3 == '\n')) break;
      } while (iVar2 < 0xfa);
      local_248[(long)iVar2 + 0x100] = '\0';
      if (((char)local_148 == '#') || ((char)local_148 == '\n')) goto LAB_010dafb8;
      if (0xfff < local_258[0]) goto LAB_010db2db;
      rglString::clear(arStack_130398);
      rglString::clear(arStack_1302f8);
      puVar11 = &local_148;
      do {
        puVar6 = puVar11;
        uVar7 = *puVar6 + 0xfefefeff & ~*puVar6;
        uVar8 = uVar7 & 0x80808080;
        puVar11 = puVar6 + 1;
      } while (uVar8 == 0);
      if ((uVar7 & 0x8080) == 0) {
        puVar11 = (uint *)((long)puVar6 + 6);
        uVar8 = uVar8 >> 0x10;
      }
      iVar2 = (((int)puVar11 + -3) - (uint)CARRY1((byte)uVar8,(byte)uVar8)) - (int)&local_148;
      if (0 < iVar2) {
        iVar3 = 0;
        puVar11 = &local_148;
        do {
          if ((cVar1 < '!') || (cVar1 == '=')) {
            if (iVar3 == 1) {
              iVar3 = 2;
            }
            else if (iVar3 == 3) {
              iVar3 = 4;
            }
          }
          else if (iVar3 == 0) {
LAB_010db0a0:
            rglString::append(arStack_130398,cVar1);
            iVar3 = 1;
          }
          else {
            if (iVar3 != 2) {
              if (iVar3 == 1) goto LAB_010db0a0;
              if (iVar3 != 3) goto joined_r0x010db0df;
            }
            rglString::append(arStack_1302f8,cVar1);
            iVar3 = 3;
          }
joined_r0x010db0df:
          if (puVar11 == (uint *)((ulong)(iVar2 - 1) + (long)&local_148)) break;
          cVar1 = *(char *)((long)puVar11 + 1);
          puVar11 = (uint *)((long)puVar11 + 1);
        } while( true );
      }
      rglString::convert_to_lowercase(arStack_130398);
      rglString::operator=(arStack_130258 + (long)local_258[0] * 0x130,arStack_130398);
      rglString::operator=(arStack_1301c0 + (long)local_258[0] * 0x130,arStack_1302f8);
      local_258[0] = local_258[0] + 1;
      iVar2 = feof(__stream);
      if (iVar2 != 0) break;
    } while( true );
  }
  rglString::~rglString(arStack_1302f8);
  rglString::~rglString(arStack_130398);
                    /* try { // try from 010db178 to 010db17c has its CatchHandler @ 010db40d */
  fclose(__stream);
  iVar2 = local_258[0];
  if (0 < local_258[0]) {
    prVar9 = arStack_130258;
    iVar3 = 0;
    do {
                    /* try { // try from 010db1eb to 010db1ef has its CatchHandler @ 010db40d */
      rglString::rglString(arStack_130398);
                    /* try { // try from 010db1f8 to 010db1fc has its CatchHandler @ 010db38b */
      rglString::rglString(arStack_1302f8);
      if ((-1 < iVar3) && (iVar3 < local_258[0])) {
                    /* try { // try from 010db215 to 010db23f has its CatchHandler @ 010db390 */
        rglString::operator=(arStack_130398,prVar9);
        rglString::operator=(arStack_1302f8,prVar9 + 0x98);
      }
                    /* try { // try from 010db1ad to 010db1b1 has its CatchHandler @ 010db390 */
      cVar1 = rglString::operator==(arStack_130398,"operation_set_version");
      if (cVar1 != '\0') {
        __nptr = (char *)rglString::char_p(arStack_1302f8);
        lVar10 = strtol(__nptr,(char **)0x0,10);
        *(int *)(this + 0x278) = (int)lVar10;
        rglString::~rglString(arStack_1302f8);
        rglString::~rglString(arStack_130398);
        break;
      }
      iVar3 = iVar3 + 1;
      prVar9 = prVar9 + 0x130;
      rglString::~rglString(arStack_1302f8);
      rglString::~rglString(arStack_130398);
    } while (iVar3 != iVar2);
  }
  prVar9 = (rglString *)local_258;
  do {
    this_00 = prVar9 + -0x130;
    rglString::~rglString(prVar9 + -0x98);
    rglString::~rglString(this_00);
    prVar9 = this_00;
  } while (this_00 != arStack_130258);
  goto LAB_010db2a8;
LAB_010db2db:
                    /* try { // try from 010db2e2 to 010db312 has its CatchHandler @ 010db327 */
  rgl_warning("Too many lines in Ini file. Ignoring...");
  goto LAB_010dafb8;
}

