
/* ==== FUN_1000a3d0 @ 1000a3d0 ==== 
 * signature: char * __thiscall FUN_1000a3d0(void * this, char * param_1, byte param_2)
 * body: 1000a3d0-1000a423
 */

char * __thiscall FUN_1000a3d0(void *this,char *param_1,byte param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined *puVar3;
  
  pcVar2 = param_1;
  if ((param_2 & 4) != 0) {
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      if (DAT_1002236c < 2) {
        uVar1 = (byte)PTR_DAT_10022160[*param_1 * 2] & 2;
        this = PTR_DAT_10022160;
      }
      else {
        puVar3 = (undefined *)0x2;
        uVar1 = FUN_10018115(this,(int)*param_1,2);
        this = puVar3;
      }
      if (uVar1 != 0) {
        *pcVar2 = *param_1;
        pcVar2 = pcVar2 + 1;
      }
    }
    *pcVar2 = '\0';
    return pcVar2;
  }
  return param_1;
}


