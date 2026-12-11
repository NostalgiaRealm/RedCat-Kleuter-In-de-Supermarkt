
/* ==== FUN_00492a00 @ 00492a00 ==== 
 * signature: undefined4 __stdcall FUN_00492a00(uint * param_1, byte * param_2, char param_3)
 * body: 00492a00-00492aa8
 */

undefined4 FUN_00492a00(uint *param_1,byte *param_2,char param_3)

{
  char cVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *piVar2;
  undefined2 extraout_var_01;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_11c [70];
  
  uVar4 = 0xffd5;
  cVar1 = FUN_004ba178(local_11c,param_2,2,1,(short)*param_1,0x104);
  uVar3 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = FUN_0049266d(param_1);
    if (cVar1 == '\0') {
      return CONCAT22(extraout_var_00,0xffff);
    }
    uVar4 = 0;
    piVar2 = (int *)FUN_00436ef5();
    FUN_00436fb4(piVar2,1,0,(int)param_3);
    FUN_00436fb4(piVar2,0x15,1,1);
    FUN_00436fb4(piVar2,2,8,2);
    FUN_00436fb4(piVar2,1,10,0);
    FUN_00436dac(*param_1,local_11c,(undefined *)0xffffffff,piVar2);
    FUN_00436efb();
    FUN_004925db(*param_1,8);
    uVar3 = extraout_var_01;
  }
  return CONCAT22(uVar3,uVar4);
}


