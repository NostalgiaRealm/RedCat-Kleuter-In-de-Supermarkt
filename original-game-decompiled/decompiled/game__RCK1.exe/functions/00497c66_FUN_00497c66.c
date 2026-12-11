
/* ==== FUN_00497c66 @ 00497c66 ==== 
 * signature: uint __stdcall FUN_00497c66(short param_1)
 * body: 00497c66-00497cdd
 */

uint FUN_00497c66(short param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 local_8;
  
  if (DAT_0052f738 == '\0') {
    cVar1 = FUN_00497a1b(&param_1,'\0');
    in_EAX = CONCAT31(extraout_var,cVar1);
    if ((cVar1 != '\0') &&
       (in_EAX = param_1 * 0x18, *(char *)(in_EAX + 0xfa8 + DAT_0052f752) != '\0')) {
      FUN_004f814c((undefined2 *)&local_8);
      uVar2 = FUN_004df705(local_8,(short *)&DAT_00532b3a);
      in_EAX = CONCAT22(extraout_var_00,uVar2);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_004df705(local_8,(short *)(param_1 * 8 + DAT_0052f752 + 0x1b48));
        in_EAX = CONCAT31((int3)(CONCAT22(extraout_var_01,uVar2) >> 8),1);
        if ((char)uVar2 != '\0') {
          return in_EAX;
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


