
/* ==== FUN_1001876e @ 1001876e ==== 
 * signature: int __fastcall FUN_1001876e(int * param_1)
 * body: 1001876e-1001876f
 */

int __fastcall FUN_1001876e(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  
  pbVar1 = (byte *)(unaff_EDI + -0x7877efff);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + 1;
  pbVar1 = (byte *)(in_EAX + -0x53effe79);
  bVar3 = *pbVar1;
  bVar5 = *pbVar1 + (byte)unaff_EBX;
  *pbVar1 = bVar5 + (0xfe < bVar2);
  LOCK();
  iVar4 = *param_1;
  *param_1 = in_EAX;
  UNLOCK();
  *(char *)(unaff_EBX + 0x5f5e0845) =
       *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1 +
       (CARRY1(bVar3,(byte)unaff_EBX) || CARRY1(bVar5,0xfe < bVar2));
  return iVar4;
}


