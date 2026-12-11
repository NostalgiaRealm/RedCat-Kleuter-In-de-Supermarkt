
/* ==== FUN_004c06b9 @ 004c06b9 ==== 
 * signature: undefined4 __stdcall FUN_004c06b9(short param_1)
 * body: 004c06b9-004c0785
 */

undefined4 FUN_004c06b9(short param_1)

{
  byte *pbVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  if (param_1 == 0) {
    FUN_004b2fbe(DAT_00536554,0xe,*(byte *)(*DAT_00536558 + 5));
    FUN_004b2fa0(DAT_00536554,1);
    FUN_004b2f7a(DAT_00536554,-4,0x43,(uint *)(int)*(char *)(*DAT_00536558 + 2));
    FUN_004b2f2d(DAT_00536554,&DAT_00536444,local_8);
    FUN_004b2f6a(DAT_00536554,0,(short *)0x1);
    DAT_00536550 = 1;
    DAT_0052b3c0 = 0;
    sVar3 = FUN_004c0786('\x01');
    uVar2 = extraout_var_00;
  }
  else {
    sVar3 = 0x438;
    if (param_1 != -0x6c) {
      sVar3 = (-(ushort)(param_1 == 0x46) & 0xffd8) + 0x41a;
    }
    pbVar1 = (byte *)FUN_004bb1f0(&DAT_00532c62);
    FUN_00436b04(pbVar1);
    FUN_004c0a71(sVar3,'\x01');
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,sVar3);
}


