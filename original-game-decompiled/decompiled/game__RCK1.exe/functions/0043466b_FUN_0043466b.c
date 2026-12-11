
/* ==== FUN_0043466b @ 0043466b ==== 
 * signature: undefined __stdcall FUN_0043466b(int param_1, short param_2)
 * body: 0043466b-004346d8
 */

/* WARNING: Removing unreachable block (ram,0x004346c8) */

void FUN_0043466b(int param_1,short param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  
  cVar1 = '\0';
  uVar4 = 0;
  do {
    uVar3 = FUN_00459283();
    if ((int)uVar4 < (int)uVar3) {
      cVar1 = FUN_004a3d0f(param_1);
      DAT_0052e5b8 = DAT_0052e5b8 + 1;
      FUN_00434659(DAT_0052e5b8);
      uVar4 = uVar3;
    }
    if (cVar1 != '\0') {
      return;
    }
    if (0 < (short)(0x1e - param_2)) {
      FUN_00434533((int)(short)(0x1e - param_2),0,0);
    }
    sVar2 = FUN_0043434a();
  } while (sVar2 == 0);
  FUN_004a3ec0(param_1);
  return;
}


