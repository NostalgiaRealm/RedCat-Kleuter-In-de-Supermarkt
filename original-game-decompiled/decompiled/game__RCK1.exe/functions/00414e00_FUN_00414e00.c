
/* ==== FUN_00414e00 @ 00414e00 ==== 
 * signature: uint __stdcall FUN_00414e00(uint * param_1, uint * param_2, int param_3, int * param_4)
 * body: 00414e00-00414ee1
 */

uint FUN_00414e00(uint *param_1,uint *param_2,int param_3,int *param_4)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  short sVar6;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  sVar6 = 6;
  do {
    uVar5 = *(undefined4 *)(sVar6 * 0x18 + 4 + param_3);
    pcVar1 = (char *)(sVar6 * 0x18 + param_3);
    if (*pcVar1 == '\x10') {
      sStack_6 = (short)((uint)uVar5 >> 0x10);
      iVar3 = FUN_004ed1b9((int *)param_1,(int)(short)uVar5 << 0x10 | (int)sStack_6);
      if ((iVar3 == 0) &&
         (uVar4 = FUN_00414d97(param_1,param_2,uVar5,(int)pcVar1), (char)uVar4 == '\0')) {
        return uVar4 & 0xffffff00;
      }
    }
    sVar6 = sVar6 + 1;
    if (0x7d < sVar6) {
      iVar3 = FUN_00417a00(param_4);
      sStack_a = (short)((uint)iVar3 >> 0x10);
      if (((short)iVar3 != -1) || (0 < sStack_a)) {
        FUN_004ed0a3(param_1,(int)(short)iVar3 << 0x10 | (int)sStack_a);
      }
      sStack_6 = (short)((uint)*(undefined4 *)(param_3 + 0x60) >> 0x10);
      if (sStack_6 != 0) {
        local_8 = (short)*(undefined4 *)(param_3 + 0x60);
        FUN_004ed0a3(param_1,(int)local_8 << 0x10 | (int)sStack_6);
      }
      sStack_6 = (short)((uint)*(undefined4 *)(param_3 + 0x48) >> 0x10);
      uVar5 = CONCAT22(sStack_6,sStack_6);
      if (sStack_6 != 0) {
        local_8 = (short)*(undefined4 *)(param_3 + 0x48);
        uVar2 = FUN_004ed0a3(param_1,(int)local_8 << 0x10 | (int)sStack_6);
        uVar5 = CONCAT22(extraout_var,uVar2);
      }
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  } while( true );
}


