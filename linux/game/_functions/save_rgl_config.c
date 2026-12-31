// save_rgl_config()  Linux 0xebc540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* save_rgl_config() */

void save_rgl_config(void)

{
  FILE *__stream;
  
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"\nSaving options... ");
  __stream = (FILE *)Basic_game::open_personal_common_file
                               ((Basic_game *)basic_game,"rgl_config.txt","w");
  if (__stream != (FILE *)0x0) {
    rglConfig::write((rglConfig *)rgl_config,__stream);
    fclose(__stream);
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"OK!\n");
  return;
}

