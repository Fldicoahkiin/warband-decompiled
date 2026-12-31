// DeleteDirectory(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>> const&, bool)  Linux 0xebce60

/* DeleteDirectory(std::__cxx11::string const&, bool) */

undefined8 DeleteDirectory(string *param_1,bool param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  DIR *__dirp;
  dirent *pdVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  long in_FS_OFFSET;
  undefined1 *local_258 [2];
  undefined1 local_248 [16];
  uint local_238 [130];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  puVar7 = local_238;
  for (lVar5 = 0x40; lVar5 != 0; lVar5 = lVar5 + -1) {
    puVar7[0] = 0;
    puVar7[1] = 0;
    puVar7 = puVar7 + 2;
  }
  __dirp = opendir(*(char **)param_1);
LAB_00ebcea8:
  do {
    pdVar4 = readdir(__dirp);
    while( true ) {
      if (pdVar4 == (dirent *)0x0) {
        closedir(__dirp);
        rmdir(*(char **)param_1);
        if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return 0;
      }
      __sprintf_chk(local_238,1,0x200,"%s/%s",*(undefined8 *)param_1,pdVar4->d_name);
      cVar1 = path_is_directory((char *)local_238);
      if (cVar1 == '\0') break;
      puVar7 = local_238;
      do {
        puVar6 = puVar7;
        uVar2 = *puVar6 + 0xfefefeff & ~*puVar6;
        uVar3 = uVar2 & 0x80808080;
        puVar7 = puVar6 + 1;
      } while (uVar3 == 0);
      if ((uVar2 & 0x8080) == 0) {
        puVar7 = (uint *)((long)puVar6 + 6);
        uVar3 = uVar3 >> 0x10;
      }
      local_258[0] = local_248;
      FUN_00ebafc0(local_258,local_238,
                   (char *)((long)puVar7 + (-3 - (ulong)CARRY1((byte)uVar3,(byte)uVar3))));
                    /* try { // try from 00ebcf39 to 00ebcf3d has its CatchHandler @ 00ebcfa5 */
      DeleteDirectory((string *)local_258,true);
      if (local_258[0] == local_248) goto LAB_00ebcea8;
      operator_delete(local_258[0]);
      pdVar4 = readdir(__dirp);
    }
    unlink((char *)local_238);
  } while( true );
}

