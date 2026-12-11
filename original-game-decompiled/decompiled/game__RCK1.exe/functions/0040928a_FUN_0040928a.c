
/* ==== FUN_0040928a @ 0040928a ==== 
 * signature: undefined __stdcall FUN_0040928a(int param_1)
 * body: 0040928a-004092c5
 */

void FUN_0040928a(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    if (puVar1[2] == 0) {
      iVar3 = FUN_0044d8e7(piVar2,*puVar1,puVar1[1]);
    }
    else {
      iVar3 = FUN_0044d905(piVar2,*puVar1,puVar1[1]);
    }
    if (iVar3 != -0x7ffbf830) goto LAB_004092bf;
  }
  iVar3 = -0x7ffbf82b;
LAB_004092bf:
  *(int *)(param_1 + 0x1c) = iVar3;
  return;
}


