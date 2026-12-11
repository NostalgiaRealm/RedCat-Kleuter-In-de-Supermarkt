
/* ==== FUN_00489e79 @ 00489e79 ==== 
 * signature: undefined __stdcall FUN_00489e79(void)
 * body: 00489e79-00489ed1
 */

void FUN_00489e79(void)

{
  short sVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  byte local_110 [264];
  undefined4 *local_8;
  
  iVar4 = 0;
  local_8 = (undefined4 *)0x0;
  uVar2 = FUN_00483f60(1,1,(int *)&local_8);
  if ((char)uVar2 != '\0') {
    pbVar3 = (byte *)0x0;
    if (local_8 != (undefined4 *)0x0) {
      FUN_004830b6(local_8,local_110);
      pbVar3 = local_110;
    }
    sVar1 = FUN_0045d90f(pbVar3,(int *)0x0,'\x01');
    iVar4 = (int)sVar1;
  }
  FUN_00483ed6(4,iVar4);
  return;
}


