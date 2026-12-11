
/* ==== FUN_10001cc0 @ 10001cc0 ==== 
 * signature: uint __thiscall FUN_10001cc0(void * this, int param_1)
 * body: 10001cc0-10001d06
 */

uint __thiscall FUN_10001cc0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x10);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar3 + 8);
  while (param_1 != iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar3 == 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  piVar2 = *(int **)(iVar3 + 4);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2);
  return ~-(uint)(iVar3 != 0) & (uint)&param_1;
}


