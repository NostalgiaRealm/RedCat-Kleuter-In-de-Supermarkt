
/* ==== FUN_00421a5d @ 00421a5d ==== 
 * signature: undefined __stdcall FUN_00421a5d(int * param_1)
 * body: 00421a5d-00421afa
 */

void FUN_00421a5d(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)((int)param_1 + 10);
  FUN_0041885f(param_1);
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  if (*(char *)((int)piVar1 + 0xe) == '\x0f') {
    *(undefined2 *)(piVar1 + 0xe) = 0;
  }
  *(int *)(*param_1 + 0x18) = piVar2[1];
  piVar1[8] = *piVar2;
  piVar1[5] = 0;
  FUN_004219ca(piVar1);
  FUN_00417aea(param_1[1],0xc);
  FUN_0044a264(param_1[1]);
  FUN_0044d4a1(*(int **)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c));
  if ((piVar2[2] & 0x8000U) != 0) {
    iVar3 = FUN_0044d3dd(*(int **)(*param_1 + 0x18),piVar2[2] & 3);
  }
  if (iVar3 == 0) {
    *(byte *)(*param_1 + 0xd) = *(byte *)(*param_1 + 0xd) | 8;
    piVar2[3] = 1;
  }
  else {
    piVar2[3] = 0;
  }
  return;
}


