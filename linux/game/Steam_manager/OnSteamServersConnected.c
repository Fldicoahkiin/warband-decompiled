// Steam_manager::OnSteamServersConnected(SteamServersConnected_t*)  Linux 0xeb9d10

/* Steam_manager::OnSteamServersConnected(SteamServersConnected_t*) */

void Steam_manager::OnSteamServersConnected(SteamServersConnected_t *param_1)

{
  rglIO_text_stream::operator<<
            ((rglIO_text_stream *)&rgl_log,"Server connected to Steam successfully.\n");
  return;
}

