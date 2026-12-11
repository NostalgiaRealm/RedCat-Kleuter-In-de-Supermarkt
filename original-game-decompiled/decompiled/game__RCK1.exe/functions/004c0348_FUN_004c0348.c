
/* ==== FUN_004c0348 @ 004c0348 ==== 
 * signature: undefined4 __stdcall FUN_004c0348(void)
 * body: 004c0348-004c03b2
 */

undefined4 FUN_004c0348(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte local_108 [264];
  
  FUN_004ba899(&DAT_00532c62,local_108,0x104);
  uVar2 = FUN_004b2e5d(DAT_00536554,local_108,0,0x40000);
  DAT_00536440 = 1;
  uVar3 = 0;
  if ((char)uVar2 == '\0') {
    sVar1 = FUN_004b2fb6();
    iVar4 = (int)sVar1;
    pbVar5 = (byte *)FUN_004bb1f0(&DAT_00532c62);
    FUN_004c0ab3(pbVar5,iVar4);
    uVar3 = 7;
  }
  return uVar3;
}


