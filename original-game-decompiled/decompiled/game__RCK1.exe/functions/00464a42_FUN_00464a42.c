
/* ==== FUN_00464a42 @ 00464a42 ==== 
 * signature: undefined4 __stdcall FUN_00464a42(undefined4 param_1, char param_2)
 * body: 00464a42-00464a9f
 */

undefined4 FUN_00464a42(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00417827(param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_004befa8((short)*(char *)(iVar2 + 0xe));
    if (cVar1 == '\0') {
      uVar3 = 0;
    }
    else if ((param_2 == '\0') || ((*(byte *)(iVar2 + 0xc) & 4) != 0)) {
      cVar1 = FUN_00420092(param_1);
      if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else if (*(int **)(iVar2 + 0x10) == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_004f3cfd(*(int **)(iVar2 + 0x10));
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


