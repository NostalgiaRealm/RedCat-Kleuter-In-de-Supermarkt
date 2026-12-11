
/* ==== FUN_0044c821 @ 0044c821 ==== 
 * signature: undefined4 __stdcall FUN_0044c821(char * param_1)
 * body: 0044c821-0044c89b
 */

undefined4 FUN_0044c821(char *param_1)

{
  undefined4 uVar1;
  
  if ((((param_1[0xc] == '\0') || (*(int *)(param_1 + 8) == 0xff)) &&
      (((param_1[3] == '\0' && (*param_1 == -1)) ||
       ((((param_1[3] == '\x01' && (*param_1 == DAT_00528fc8)) && (param_1[1] == DAT_00528fc9)) &&
        (param_1[2] == DAT_00528fca)))))) &&
     (((param_1[7] == '\0' && (param_1[4] == '\0')) ||
      ((param_1[7] == '\x01' &&
       (((param_1[4] == DAT_00528fc4 && (param_1[5] == DAT_00528fc5)) &&
        (param_1[6] == DAT_00528fc6)))))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


