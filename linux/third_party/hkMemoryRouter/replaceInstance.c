// hkMemoryRouter::replaceInstance(hkMemoryRouter*)  Linux 0x10f9430

/* hkMemoryRouter::replaceInstance(hkMemoryRouter*) */

void hkMemoryRouter::replaceInstance(hkMemoryRouter *param_1)

{
  undefined8 *in_FS_OFFSET;
  
  *(hkMemoryRouter **)*in_FS_OFFSET = param_1;
  return;
}

