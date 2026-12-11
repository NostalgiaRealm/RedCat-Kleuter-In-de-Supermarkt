
/* ==== FUN_004943ff @ 004943ff ==== 
 * signature: undefined4 __stdcall FUN_004943ff(uint * param_1, uint param_2, uint param_3, uint * param_4)
 * body: 004943ff-00494529
 */

uint FUN_004943ff(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined3 extraout_var;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  short local_18 [10];
  short *psVar3;
  
  cVar1 = FUN_00420092(*param_1);
  psVar3 = (short *)CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    piVar4 = (int *)FUN_004942b8(param_1);
    psVar3 = (short *)0x0;
    if (piVar4 != (int *)0x0) {
      puVar5 = (undefined4 *)FUN_004f3cfd(piVar4);
      psVar3 = (short *)0x0;
      if ((puVar5 != (undefined4 *)0x0) && (psVar3 = (short *)*puVar5, 1 < *psVar3)) {
        FUN_004fadfe(piVar4,local_18);
        FUN_004dedc3((short *)*piVar4,25000,0);
        FUN_004dedc3((short *)(*piVar4 + 8),25000,0);
        iVar6 = *piVar4;
        uVar2 = FUN_00504d10(*(int *)(iVar6 + 0x3e));
        *(undefined2 *)(iVar6 + 0x3c) = uVar2;
        FUN_00436cc6(param_2,param_3,piVar4);
        FUN_00436c8e(piVar4);
        if (param_4 != (uint *)0x0) {
          FUN_005050ac(param_4);
          FUN_0046be00();
          piVar8 = piVar4;
          iVar6 = FUN_0050506e(param_4);
          FUN_004efe60((byte *)*param_4,iVar6 - 1,piVar8);
          FUN_0046be00();
          FUN_005050d2(param_4);
        }
        FUN_004dedc3((short *)*piVar4,-25000,0);
        FUN_004dedc3((short *)(*piVar4 + 8),-25000,0);
        FUN_004fadcc(piVar4,local_18);
        FUN_004fb79e(*param_1,'\x01');
        iVar6 = FUN_00417896(*param_1);
        if (*(char *)(iVar6 + 0x1b) == '\x01') {
          FUN_004fbfb4(iVar6,(short)param_2);
        }
        FUN_00417aea(*param_1,0x2005);
        uVar7 = FUN_0043549d(*param_1);
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
    }
  }
  return (uint)psVar3 & 0xffffff00;
}


