
/* ==== FUN_0041e07f @ 0041e07f ==== 
 * signature: undefined __stdcall FUN_0041e07f(int * param_1)
 * body: 0041e07f-0041e0c5
 */

void FUN_0041e07f(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)((int)param_1 + 10);
  if ((((*(char *)(iVar2 + 0x32) == *(char *)(iVar1 + 0x32)) &&
       (*(short *)(iVar2 + 0x34) == *(short *)(iVar1 + 0x34))) &&
      (*(char *)(iVar2 + 0x33) == *(char *)(iVar1 + 0x33))) &&
     ((*(char *)(iVar2 + 0x30) == *(char *)(iVar1 + 0x30) &&
      (*(char *)(iVar2 + 0x31) == *(char *)(iVar1 + 0x31))))) {
    FUN_0041915d(param_1);
  }
  else {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


