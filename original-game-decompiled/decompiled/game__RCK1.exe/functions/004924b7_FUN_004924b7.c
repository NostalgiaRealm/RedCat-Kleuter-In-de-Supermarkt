
/* ==== FUN_004924b7 @ 004924b7 ==== 
 * signature: uint * __stdcall FUN_004924b7(uint * param_1)
 * body: 004924b7-00492594
 */

uint * FUN_004924b7(uint *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *_Str;
  size_t sVar4;
  uint uVar5;
  undefined1 local_150 [316];
  int local_14;
  undefined *local_10;
  uint *local_c;
  undefined2 local_6;
  
  sVar1 = DAT_00535d44;
  iVar3 = FUN_00496671(1);
  if (iVar3 < 1) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)iVar3 + -1;
  }
  FUN_00483b0c(sVar2);
  _Str = (char *)FUN_005050ac(param_1);
  sVar4 = _strlen(_Str);
  FUN_0047162b((int)local_150,_Str,sVar4);
  FUN_004703b6((int)local_150,-1,0xc4,0,0,&local_14);
  if (local_14 != 0) {
    FUN_00490e21((short)DAT_0052a620,local_14,0,&local_6);
    local_10 = DAT_00535dbe;
    DAT_00535dbe = (undefined *)0x2;
    local_c = DAT_00535dc2;
    uVar5 = FUN_0047cfb2(&local_10);
    if ((char)uVar5 != '\0') goto LAB_00492574;
    FUN_004834fe((int)local_10,local_c);
  }
  local_c = (uint *)0x0;
LAB_00492574:
  FUN_005050d2(param_1);
  if (-1 < sVar1) {
    FUN_00483b0c(sVar1);
  }
  return local_c;
}


