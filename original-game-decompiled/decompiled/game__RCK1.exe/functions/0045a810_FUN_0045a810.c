
/* ==== FUN_0045a810 @ 0045a810 ==== 
 * signature: int __stdcall FUN_0045a810(undefined * param_1, int * param_2)
 * body: 0045a810-0045a86a
 */

int FUN_0045a810(undefined *param_1,int *param_2)

{
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar2;
  byte local_188 [388];
  
  if (param_1 == (undefined *)0x0) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    FUN_004bb157(param_2,local_188,0x104);
    bVar1 = FUN_004bbf9a(param_2);
    if (bVar1) {
      bVar1 = FUN_0045aaf0((int)param_1);
      uVar2 = CONCAT31(extraout_var,bVar1);
      if (uVar2 == 0) {
        uVar2 = FUN_0045ab04(param_1,local_188);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


