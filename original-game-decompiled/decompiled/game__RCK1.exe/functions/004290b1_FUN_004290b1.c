
/* ==== FUN_004290b1 @ 004290b1 ==== 
 * signature: bool __stdcall FUN_004290b1(char * param_1)
 * body: 004290b1-004290dd
 */

bool FUN_004290b1(char *param_1)

{
  char cVar1;
  bool bVar2;
  
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      cVar1 = FUN_004be1a3((int *)(param_1 + 0x12));
      bVar2 = cVar1 == '\0';
    }
    else {
      bVar2 = *(int *)(param_1 + 6) == 0;
    }
  }
  else {
    bVar2 = *(int *)(param_1 + 6) == 0;
  }
  return bVar2;
}


