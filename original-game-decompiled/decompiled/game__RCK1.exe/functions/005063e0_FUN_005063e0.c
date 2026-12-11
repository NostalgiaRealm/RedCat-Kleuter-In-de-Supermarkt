
/* ==== FUN_005063e0 @ 005063e0 ==== 
 * signature: undefined __cdecl FUN_005063e0(int param_1, int param_2)
 * body: 005063e0-0050641d
 */

void __cdecl FUN_005063e0(int param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 4);
  if (((*(char *)(param_2 + 10) == '\x01') || (*(char *)(param_2 + 10) == '\x02')) &&
     (piVar3 = *(int **)(param_2 + 4), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  pcVar1 = (char *)(param_2 + 0xb);
  *pcVar1 = *pcVar1 + -1;
  if ((*pcVar1 == '\0') && (4 < *(ushort *)(param_2 + 8))) {
    (**(code **)(*piVar2 + 0x10))(piVar2,*(undefined4 *)(param_2 + 4));
  }
  return;
}


