
/* ==== FUN_004140cf @ 004140cf ==== 
 * signature: undefined __stdcall FUN_004140cf(int * param_1)
 * body: 004140cf-004140f4
 */

void FUN_004140cf(int *param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_1;
  cVar2 = FUN_00413808(iVar1);
  if (cVar2 == '\0') {
    *(undefined4 *)((int)param_1 + 0x1a) = 130000;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x1a) = *(undefined4 *)(iVar1 + 0x26);
  }
  return;
}


