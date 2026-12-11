
/* ==== FUN_00405f88 @ 00405f88 ==== 
 * signature: undefined __stdcall FUN_00405f88(int * param_1, short param_2)
 * body: 00405f88-00405fe3
 */

void FUN_00405f88(int *param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_38 [44];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(*param_1 + 8) != 0) {
    uVar1 = FUN_0040549c((int)local_38,param_1);
    if ((char)uVar1 != '\0') {
      local_c = *(undefined4 *)(DAT_00532b4e + 0x10);
      local_8 = *(undefined4 *)(DAT_00532b4e + 0x14);
      FUN_0043429f(&local_c);
      if (param_2 != 0) {
        FUN_004f5891(param_2);
      }
      FUN_0040555c(param_1,(int)local_38);
    }
  }
  return;
}


