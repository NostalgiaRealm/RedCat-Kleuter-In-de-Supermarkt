
/* ==== FUN_10002727 @ 10002727 ==== 
 * signature: int * __cdecl FUN_10002727(int * param_1, uint param_2)
 * body: 10002727-1000276b
 */

int * __cdecl FUN_10002727(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((param_2 < ((*(uint *)(*param_1 + 4) & 0xfffffffc) - (param_1[1] & 0xfffffffcU)) - 4) &&
     (piVar2 = FUN_100031bc(), piVar2 != (int *)0x0)) {
    puVar1 = (undefined4 *)((param_1[1] & 0xfffffffcU) + 4 + param_2);
    piVar2[1] = (int)puVar1;
    *puVar1 = piVar2;
    *piVar2 = *param_1;
    *param_1 = (int)piVar2;
    return piVar2;
  }
  return (int *)0x0;
}


