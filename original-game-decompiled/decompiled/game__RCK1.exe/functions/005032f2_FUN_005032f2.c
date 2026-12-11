
/* ==== FUN_005032f2 @ 005032f2 ==== 
 * signature: uint __stdcall FUN_005032f2(uint * param_1, int * param_2, int * param_3)
 * body: 005032f2-0050338a
 */

uint FUN_005032f2(uint *param_1,int *param_2,int *param_3)

{
  short sVar1;
  int in_EAX;
  undefined4 uVar2;
  byte *pbVar3;
  undefined2 extraout_var;
  int *local_8;
  
  if (param_1 != (uint *)0x0) {
    uVar2 = FUN_00502fc9((int *)param_1,param_2,param_3);
    if ((char)uVar2 != '\0') {
      return CONCAT22((short)((uint)uVar2 >> 0x10),0xfffe);
    }
    local_8 = (int *)FUN_004fcee7(0x18,0,0);
    in_EAX = 0;
    if (local_8 != (int *)0x0) {
      FID_conflict__memcpy((void *)(*local_8 + 8),param_3,0x10);
      *(undefined4 *)(*local_8 + 4) = 0;
      in_EAX = FUN_004fd404(param_1,&local_8);
      if (in_EAX != -1) {
        pbVar3 = (byte *)FUN_004bb1f0(param_2);
        sVar1 = FUN_0050338b((int *)param_1,in_EAX,6,5,pbVar3);
        if (sVar1 == 0) {
          return CONCAT22(extraout_var,(short)in_EAX);
        }
        in_EAX = FUN_004fd4db((int *)param_1,in_EAX);
      }
    }
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),0xffff);
}


