
/* ==== FUN_00509090 @ 00509090 ==== 
 * signature: undefined4 __cdecl FUN_00509090(undefined4 * param_1, int * param_2, int * param_3, undefined4 param_4, undefined1 * param_5)
 * body: 00509090-00509108
 */

undefined4 __cdecl
FUN_00509090(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4,undefined1 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_5 = 0;
  iVar2 = FUN_00507030(param_3,&DAT_005246a0);
  while( true ) {
    if (iVar2 != 0) {
      return 0;
    }
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0xc))(param_2,0xc);
    if (puVar3 == (undefined4 *)0x0) break;
    *puVar3 = 0;
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    cVar1 = FUN_00508ea0(param_1,puVar3,param_2);
    if (cVar1 != '\0') {
      *param_5 = 1;
    }
    param_3 = param_3 + 10;
    iVar2 = FUN_00507030(param_3,&DAT_005246a0);
  }
  return 0x80040002;
}


