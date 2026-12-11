
/* ==== FUN_0048addf @ 0048addf ==== 
 * signature: undefined __stdcall FUN_0048addf(void)
 * body: 0048addf-0048ae3b
 */

void FUN_0048addf(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  uVar2 = FUN_00483f60(1,4,&local_8);
  if ((char)uVar2 != '\0') {
    if (local_8 == 0) {
      FUN_0049a214(&local_c,&local_8);
      iVar4 = local_8;
    }
    else {
      cVar1 = FUN_00490f0d((short)local_8);
      iVar4 = local_8;
      if (cVar1 != '\0') {
        uVar3 = FUN_00497c66((short)local_8);
        iVar4 = (int)(char)uVar3;
      }
    }
    FUN_00483ed6(4,iVar4);
  }
  return;
}


