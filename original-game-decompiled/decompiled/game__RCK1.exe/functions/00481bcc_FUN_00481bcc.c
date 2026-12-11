
/* ==== FUN_00481bcc @ 00481bcc ==== 
 * signature: undefined __stdcall FUN_00481bcc(int * param_1, int * param_2)
 * body: 00481bcc-00481c3a
 */

void FUN_00481bcc(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  int local_8;
  
  if ((param_2 == (int *)0x0) && (param_2 = (int *)FUN_00481a76(param_1), param_2 == (int *)0x0)) {
    return;
  }
  uVar2 = FUN_00483f83(2,4,&local_8);
  if ((char)uVar2 != '\0') {
    if ((0 < local_8) && (sVar1 = FUN_0047330d(param_2), local_8 <= sVar1)) {
      psVar3 = FUN_00473336(param_2,(short)local_8 + -1,(short *)0x0);
      FUN_00483ed6(8,(int)*psVar3);
      return;
    }
    FUN_00482616(0x3c);
  }
  return;
}


