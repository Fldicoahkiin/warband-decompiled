// FUN_0061a130  Windows 0x61a130

/* WARNING: Control flow encountered bad instruction data */

void FUN_0061a130(void)

{
  char *in_EAX;
  char *unaff_EBX;
  
  *in_EAX = *in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  *unaff_EBX = *unaff_EBX + (char)in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

