
/* ==== FUN_00502d4f @ 00502d4f ==== 
 * signature: undefined4 __stdcall FUN_00502d4f(int param_1, undefined4 * param_2)
 * body: 00502d4f-00502db3
 */

uint FUN_00502d4f(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  *param_2 = 0;
  puVar1 = FUN_00502d29(param_1);
  uVar3 = 0;
  if (puVar1 != (uint *)0x0) {
    if (*(char *)(*puVar1 + 2) == '\0') {
      puVar1 = FUN_005047f5(puVar1,1);
      puVar2 = puVar1;
    }
    else {
      puVar1 = FUN_0050373c((int *)puVar1,'\0');
      if (puVar1 == (uint *)0x0) {
        return 0xff94;
      }
      puVar2 = FUN_0050388d((int *)puVar1,'\x01');
      puVar1 = (uint *)FUN_00502f7d(puVar1);
    }
    uVar3 = CONCAT22((short)((uint)puVar1 >> 0x10),0xff94);
    if (puVar2 == (uint *)0x0) {
      return uVar3;
    }
    *param_2 = puVar2;
  }
  return uVar3 & 0xffff0000;
}


