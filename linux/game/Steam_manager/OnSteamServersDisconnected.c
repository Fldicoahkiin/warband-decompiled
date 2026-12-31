// Steam_manager::OnSteamServersDisconnected(SteamServersDisconnected_t*)  Linux 0xeb9d70

/* Steam_manager::OnSteamServersDisconnected(SteamServersDisconnected_t*) */

void Steam_manager::OnSteamServersDisconnected(SteamServersDisconnected_t *param_1)

{
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Server got logged out of Steam.\n");
  return;
}

