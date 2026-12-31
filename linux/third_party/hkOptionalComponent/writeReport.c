// hkOptionalComponent::writeReport(hkOstream&)  Linux 0x10fc260

/* hkOptionalComponent::writeReport(hkOstream&) */

void hkOptionalComponent::writeReport(hkOstream *param_1)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
    plVar2 = (long *)getFirstComponent();
    bVar1 = false;
    for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      while (((uint)((char)plVar2[5] != '\0') * 2 | (uint)(*(char *)((long)plVar2 + 0x29) != '\0'))
             != (uint)lVar3) {
        plVar2 = (long *)*plVar2;
        if (plVar2 == (long *)0x0) goto LAB_010fc2dc;
      }
      if (!bVar1) {
        hkOstream::printf((char *)param_1,
                          "\n\n========================================================\n");
        bVar1 = true;
        hkOstream::printf((char *)param_1,"%s\n",
                          (&PTR_s_Linked_but_not_requested_The_lin_017c5980)[lVar3]);
        hkOstream::printf((char *)param_1,
                          "--------------------------------------------------------\n");
      }
      hkOstream::printf((char *)param_1,"%s\n",plVar2[1]);
    }
LAB_010fc2dc:
    lVar3 = lVar3 + 1;
    if (lVar3 == 4) {
      return;
    }
  } while( true );
}

