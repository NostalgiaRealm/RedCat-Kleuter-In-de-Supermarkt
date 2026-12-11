
/* ==== FUN_004fb4bc @ 004fb4bc ==== 
 * signature: undefined __stdcall FUN_004fb4bc(int param_1, char param_2)
 * body: 004fb4bc-004fb542
 */

void FUN_004fb4bc(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_44 [56];
  int local_c;
  int local_8;
  
  FUN_00445b05(&local_8);
  if (local_8 < 2) {
    FUN_004f9b57(DAT_0052f752,0);
  }
  else {
    iVar2 = 1;
    if (0 < local_8) {
      do {
        iVar1 = FUN_00445b63(iVar2,&local_c);
        if ((iVar1 == 0) && (iVar1 = FUN_0044b82a((short *)&local_c,(int)local_44), iVar1 == 0)) {
          if ((param_1 == 0) || (DAT_00532b4e == param_1)) {
            FUN_004f9b57(DAT_0052f752,-(ushort)(param_2 == '\0'));
          }
          FUN_0044b90a((int)local_44);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 <= local_8);
    }
  }
  return;
}


