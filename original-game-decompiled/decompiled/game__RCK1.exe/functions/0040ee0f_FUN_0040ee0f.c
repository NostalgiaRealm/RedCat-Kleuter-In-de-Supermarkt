
/* ==== FUN_0040ee0f @ 0040ee0f ==== 
 * signature: uint __stdcall FUN_0040ee0f(undefined4 param_1, undefined2 * param_2)
 * body: 0040ee0f-0040eeaa
 */

uint FUN_0040ee0f(undefined4 param_1,undefined2 *param_2)

{
  short sVar1;
  undefined4 in_EAX;
  uint uVar2;
  CHAR local_34 [20];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  CHAR *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_2 = 0;
  sVar1 = DAT_0052856c;
  if (DAT_00528568 < 0x10) {
    DAT_0052856c = DAT_0052856c + 1;
    local_20 = 0;
    local_18 = 0;
    local_14 = param_1;
    wsprintfA(local_34,&DAT_005285a4,(uint)(ushort)sVar1);
    local_10 = local_34;
    local_1c = 0;
    local_c = 0;
    local_8 = 0;
    uVar2 = FUN_0040fbef(0,0x803,0x602,(DWORD_PTR)&local_20);
    sVar1 = (short)uVar2;
    if (sVar1 == 0) {
      *param_2 = (short)local_1c;
      DAT_00528568 = DAT_00528568 + 1;
      uVar2 = FUN_00467d75(1);
    }
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
  }
  else {
    uVar2 = CONCAT22((short)((uint)in_EAX >> 0x10),0xfffe);
  }
  return uVar2;
}


