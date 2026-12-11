
/* ==== FUN_004bdadf @ 004bdadf ==== 
 * signature: int __stdcall FUN_004bdadf(short param_1, int param_2, int * param_3, short param_4, uint * param_5)
 * body: 004bdadf-004bdc01
 */

int FUN_004bdadf(short param_1,int param_2,int *param_3,short param_4,uint *param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined1 local_140 [304];
  undefined1 *local_10;
  int local_c;
  short local_6;
  
  local_6 = (short)((param_4 + 0x7e) / 0x7f) + param_4;
  local_c = *param_3;
  uVar4 = *param_5;
  if (param_2 == 0) {
    uVar2 = FUN_00440e90();
    uVar1 = (ushort)uVar2 & 0xff;
    if ((uVar2 & 1) != 0) goto LAB_004bdb3d;
  }
  else {
    uVar1 = FUN_00440f02();
    if ((uVar1 & 1) == 0) goto LAB_004bdb3d;
  }
  uVar4 = (uint)(uVar4 == 0);
LAB_004bdb3d:
  if ((short)uVar1 < 300) {
    iVar3 = 0x12f;
    _memset(local_140,0,0x12f);
    local_10 = local_140;
  }
  else {
    bVar5 = local_c == DAT_00528f44;
    FUN_00441ae8((int)local_6 + (int)(short)uVar1 + 0x100);
    if (bVar5) {
      local_c = DAT_00528f44;
      *param_3 = DAT_00528f44;
    }
    local_10 = (undefined1 *)((DAT_00538334 - (short)uVar1) + DAT_00528f44 + -0x100);
    iVar3 = (DAT_00538334 - (int)local_10) + DAT_00528f44;
  }
  (*DAT_00538394)(local_10,(int)(short)uVar1);
  if (param_1 == 3) {
    FUN_004bda17(&local_10,&local_c,param_4);
  }
  else {
    FUN_004f4384((int *)&local_10,iVar3,&local_c,param_4);
  }
  *param_5 = uVar4;
  return local_c;
}


