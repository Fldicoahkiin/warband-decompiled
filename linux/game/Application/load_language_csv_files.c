// Application::load_language_csv_files()  Linux 0xec5630

/* Application::load_language_csv_files() */

void Application::load_language_csv_files(void)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *prVar3;
  rglString *prVar4;
  long *plVar5;
  long in_FS_OFFSET;
  rglString arStack_c8 [152];
  long local_30;
  
  plVar5 = &DAT_044b4230;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    prVar2 = (rglString *)*plVar5;
    prVar1 = (rglString *)plVar5[-1];
    for (prVar3 = prVar1; prVar3 != prVar2; prVar3 = prVar3 + 0x98) {
      rglString::~rglString(prVar3);
    }
    *plVar5 = (long)prVar1;
    prVar1 = (rglString *)plVar5[-0x29d9];
    prVar2 = (rglString *)plVar5[-0x29da];
    if (prVar2 != prVar1) {
      prVar3 = prVar2;
      do {
        prVar4 = prVar3 + 0x98;
        rglString::~rglString(prVar3);
        prVar3 = prVar4;
      } while (prVar1 != prVar4);
    }
    plVar5[-0x29d9] = (long)prVar2;
    prVar1 = (rglString *)plVar5[0x29d9];
    prVar2 = (rglString *)plVar5[0x29d8];
    if (prVar2 != prVar1) {
      prVar3 = prVar2;
      do {
        prVar4 = prVar3 + 0x98;
        rglString::~rglString(prVar3);
        prVar3 = prVar4;
      } while (prVar1 != prVar4);
    }
    plVar5[0x29d9] = (long)prVar2;
    plVar5 = plVar5 + 3;
  } while (plVar5 != &DAT_044c90f8);
  DAT_044de0e8 = 0;
  rglString::rglString(arStack_c8,"");
                    /* try { // try from 00ec572d to 00ec5731 has its CatchHandler @ 00ec576c */
  Language_Manager::load_csv_file((Language_Manager *)&language_manager,arStack_c8);
  rglString::~rglString(arStack_c8);
  Language_Manager::load_csv_file((Language_Manager *)&language_manager,(rglString *)mod_dir);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

