
/* ==== FUN_0043e3d7 @ 0043e3d7 ==== 
 * signature: undefined __stdcall FUN_0043e3d7(void)
 * body: 0043e3d7-0043e83c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043e3d7(void)

{
  bool bVar1;
  char *pcVar2;
  
  DAT_00533a5c = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),s_wave_SessionCreate_00528ee4);
  bVar1 = DAT_00533a5c != (FARPROC)0x0;
  if (!bVar1) {
    DAT_00533a5c = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),s_MacroMix_01_00528ef8);
  }
  if (DAT_00533a5c == (FARPROC)0x0) {
    DAT_00533a5c = FUN_0043ce48;
  }
  if (bVar1) {
    pcVar2 = s_wave_SessionDispose_00528ec4;
  }
  else {
    pcVar2 = s_MacroMix_02_00528ed8;
  }
  DAT_00533a70 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionGetNumChannels_00528e9c;
  }
  else {
    pcVar2 = s_MacroMix_03_00528eb8;
  }
  DAT_00533a80 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionActivate_00528e78;
  }
  else {
    pcVar2 = s_MacroMix_04_00528e90;
  }
  DAT_00533a64 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionSetAttribute_00528e50;
  }
  else {
    pcVar2 = s_MacroMix_05_00528e6c;
  }
  DAT_00533a90 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (DAT_00533a90 == (FARPROC)0x0) {
    DAT_00533a90 = FUN_0043ce56;
  }
  if (bVar1) {
    pcVar2 = s_wave_SessionGetAttribute_00528e28;
  }
  else {
    pcVar2 = s_MacroMix_06_00528e44;
  }
  DAT_00533a60 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (DAT_00533a60 == (FARPROC)0x0) {
    DAT_00533a60 = FUN_0043ce51;
  }
  if (bVar1) {
    pcVar2 = s_wave_BufferCreate_00528e08;
  }
  else {
    pcVar2 = s_MacroMix_07_00528e1c;
  }
  DAT_00533a98 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (DAT_00533a98 == (FARPROC)0x0) {
    DAT_00533a98 = FUN_0043ce62;
  }
  if (bVar1) {
    pcVar2 = s_wave_BufferDispose_00528de8;
  }
  else {
    pcVar2 = s_MacroMix_08_00528dfc;
  }
  _DAT_00533a4c = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_BufferPlay_00528dcc;
  }
  else {
    pcVar2 = s_MacroMix_09_00528ddc;
  }
  DAT_00533aa8 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_BufferGetStatus_00528da8;
  }
  else {
    pcVar2 = s_MacroMix_10_00528dc0;
  }
  DAT_00533ab0 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelGetPlayTime_00528d84;
  }
  else {
    pcVar2 = s_MacroMix_27_00528d9c;
  }
  DAT_00533abc = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelOpen_00528d64;
  }
  else {
    pcVar2 = s_MacroMix_11_00528d78;
  }
  DAT_00533ab4 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelClose_00528d44;
  }
  else {
    pcVar2 = s_MacroMix_12_00528d58;
  }
  _DAT_00533a74 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelFlush_00528d24;
  }
  else {
    pcVar2 = s_MacroMix_13_00528d38;
  }
  DAT_00533a68 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelBreakLoop_00528d00;
  }
  else {
    pcVar2 = s_MacroMix_14_00528d18;
  }
  DAT_00533a78 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelBusy_00528ce0;
  }
  else {
    pcVar2 = s_MacroMix_15_00528cf4;
  }
  _DAT_00533a58 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelPause_00528cc0;
  }
  else {
    pcVar2 = s_MacroMix_16_00528cd4;
  }
  _DAT_00533a7c = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelRestart_00528ca0;
  }
  else {
    pcVar2 = s_MacroMix_17_00528cb4;
  }
  _DAT_00533a9c = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelSetVolume_00528c7c;
  }
  else {
    pcVar2 = s_MacroMix_18_00528c94;
  }
  DAT_00533ab8 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelGetVolume_00528c58;
  }
  else {
    pcVar2 = s_MacroMix_19_00528c70;
  }
  DAT_00533aac = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_MasterSetVolume_00528c34;
  }
  else {
    pcVar2 = s_MacroMix_20_00528c4c;
  }
  DAT_00533a88 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_MasterGetVolume_00528c10;
  }
  else {
    pcVar2 = s_MacroMix_21_00528c28;
  }
  DAT_00533a8c = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_Service_00528bf4;
  }
  else {
    pcVar2 = s_MacroMix_22_00528c04;
  }
  DAT_00533a54 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_Pump_00528bdc;
  }
  else {
    pcVar2 = s_MacroMix_23_00528be8;
  }
  DAT_00533a6c = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (DAT_00533a6c == (FARPROC)0x0) {
    DAT_00533a6c = FUN_0043ced2;
  }
  if (bVar1) {
    pcVar2 = s_wave_GetVersion_00528bc0;
  }
  else {
    pcVar2 = s_MacroMix_24_00528bd0;
  }
  DAT_00533ac0 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (DAT_00533ac0 == (FARPROC)0x0) {
    DAT_00533ac0 = FUN_0043ced5;
  }
  if (bVar1) {
    pcVar2 = s_wave_GetModuleID_00528ba0;
  }
  else {
    pcVar2 = s_MacroMix_25_00528bb4;
  }
  DAT_00533a50 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (DAT_00533a50 == (FARPROC)0x0) {
    DAT_00533a50 = FUN_0043ced9;
  }
  if (bVar1) {
    pcVar2 = s_wave_SetCallerInstance_00528b7c;
  }
  else {
    pcVar2 = s_MacroMix_26_00528b94;
  }
  DAT_00533a94 = GetProcAddress(*(HMODULE *)(DAT_00533aa0 + 0xa26),pcVar2);
  if (DAT_00533a94 == (FARPROC)0x0) {
    DAT_00533a94 = FUN_0043cef3;
  }
  if (DAT_00533aa4 == (code *)0x0) {
    DAT_00533aa4 = FUN_0043cef6;
  }
  return;
}


