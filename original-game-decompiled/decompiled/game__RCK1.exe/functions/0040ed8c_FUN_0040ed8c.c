
/* ==== FUN_0040ed8c @ 0040ed8c ==== 
 * signature: ushort __stdcall FUN_0040ed8c(byte * param_1, int param_2, ushort * param_3)
 * body: 0040ed8c-0040eddc
 */

ushort FUN_0040ed8c(byte *param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  
  if (DAT_00529ae4 == 0) {
    *param_3 = 1;
    uVar2 = (ushort)*param_1;
  }
  else {
    uVar2 = (ushort)*param_1;
    bVar1 = *(byte *)((uint)uVar2 + param_2);
    *param_3 = (ushort)bVar1;
    if (bVar1 == 2) {
      uVar2 = (ushort)param_1[1] + uVar2 * 0x100;
    }
  }
  return uVar2;
}


