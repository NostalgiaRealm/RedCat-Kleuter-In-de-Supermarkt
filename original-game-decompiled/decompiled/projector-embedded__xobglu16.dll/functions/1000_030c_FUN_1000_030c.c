
/* ==== FUN_1000_030c @ 1000:030c ==== 
 * signature: int __cdecl16far FUN_1000_030c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:030c-1000:036e
 */

int __cdecl16far
FUN_1000_030c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = ALLOCSELECTOR();
  if (iVar1 != 0) {
    SETSELECTORBASE(0x1030,param_1,param_2);
    SETSELECTORLIMIT(0x1030,param_3,param_4);
    FUN_1000_00e0(param_5,param_6,iVar1);
  }
  return iVar1;
}


