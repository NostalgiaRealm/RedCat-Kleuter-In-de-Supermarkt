
/* ==== FUN_00509230 @ 00509230 ==== 
 * signature: int __cdecl FUN_00509230(undefined4 * param_1, undefined * param_2, undefined4 param_3)
 * body: 00509230-00509285
 */

int __cdecl FUN_00509230(undefined4 *param_1,undefined *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0x3fd;
  do {
    for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      iVar2 = (*(code *)param_2)(puVar1[1],puVar1[1] + 0x14,puVar1[2],param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    param_1 = param_1 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return 0;
}


