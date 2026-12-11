
/* ==== FUN_004fc402 @ 004fc402 ==== 
 * signature: undefined __stdcall FUN_004fc402(char * param_1, short param_2)
 * body: 004fc402-004fc454
 */

void FUN_004fc402(char *param_1,short param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  short local_10 [4];
  undefined2 local_8 [2];
  
  uVar2 = FUN_004fbcf7((int)param_1,local_10);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_0045929d();
    cVar1 = (char)uVar3;
    while (cVar1 != '\0') {
      FUN_004590d6(local_8);
      FUN_004fc3da(param_1,param_2);
      FUN_004fbcf7((int)param_1,local_10);
      uVar3 = FUN_0045929d();
      cVar1 = (char)uVar3;
    }
  }
  return;
}


