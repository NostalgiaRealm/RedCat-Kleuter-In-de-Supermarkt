
/* ==== FUN_004c4267 @ 004c4267 ==== 
 * signature: bool __thiscall FUN_004c4267(void * this, void * param_1, int param_2, int param_3)
 * body: 004c4267-004c43b8
 */

bool __thiscall FUN_004c4267(void *this,void *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  undefined2 uVar6;
  undefined4 *extraout_ECX;
  undefined4 *puVar5;
  void *_Dst;
  short local_2c;
  short local_2a;
  size_t asStack_28 [10];
  
  sVar2 = *(short *)((int)param_1 + 0xc);
  sVar3 = *(short *)((int)param_1 + 8);
  uVar6 = (undefined2)((uint)this >> 0x10);
  _local_2a = CONCAT22((undefined2)asStack_28[0],
                       *(short *)((int)param_1 + 10) - *(short *)((int)param_1 + 6));
  if (0 < *(short *)((int)param_1 + 4)) {
    param_2 = 1;
  }
  _Dst = param_1;
  if (param_2 != 0) {
    if (DAT_0052bf10 == (undefined4 *)0x0) {
      return false;
    }
    _Dst = (void *)*DAT_0052bf10;
    if (*(short *)((int)param_1 + 4) < 0) {
      FID_conflict__memcpy(_Dst,param_1,0x32);
      puVar5 = extraout_ECX;
    }
    else {
      FID_conflict__memcpy(_Dst,param_1,0xe);
      *(ushort *)((int)_Dst + 4) = *(ushort *)((int)_Dst + 4) | 0x8000;
      *(undefined2 *)((int)_Dst + 0x10) = 1;
      *(undefined2 *)((int)_Dst + 0x1e) = 0;
      *(undefined2 *)((int)_Dst + 0x20) = 1;
      *(undefined2 *)((int)_Dst + 0x22) = 1;
      *(undefined2 *)((int)_Dst + 0x24) = 1;
      if (*(undefined4 **)((int)_Dst + 0x2a) == (undefined4 *)0x0) {
        return false;
      }
      puVar5 = (undefined4 *)**(undefined4 **)((int)_Dst + 0x2a);
      *(undefined2 *)(puVar5 + 1) = 0;
      *(undefined2 *)((int)puVar5 + 6) = 1;
      *(undefined2 *)(puVar5 + 2) = 0;
      *(undefined2 *)(puVar5 + 4) = 1;
      if (param_3 == 0) {
        *puVar5 = 1;
        puVar1 = (undefined2 *)(DAT_0052bef4 + 0xfc);
        *(undefined4 *)((int)puVar5 + 10) = *(undefined4 *)(DAT_0052bef4 + 0xf8);
        *(undefined2 *)((int)puVar5 + 0xe) = *puVar1;
        puVar1 = (undefined2 *)(DAT_0052bef4 + 0xf6);
        *(undefined4 *)((int)puVar5 + 0x12) = *(undefined4 *)(DAT_0052bef4 + 0xf2);
        *(undefined2 *)((int)puVar5 + 0x16) = *puVar1;
      }
      else {
        *puVar5 = 1;
        *(undefined2 *)((int)puVar5 + 10) = 0xffff;
        *(undefined2 *)(puVar5 + 3) = 0xffff;
        *(undefined2 *)((int)puVar5 + 0xe) = 0xffff;
        *(undefined2 *)((int)puVar5 + 0x12) = 0;
        *(undefined2 *)(puVar5 + 5) = 0;
        *(undefined2 *)((int)puVar5 + 0x16) = 0;
      }
    }
    uVar6 = (undefined2)((uint)puVar5 >> 0x10);
    *(undefined2 *)((int)_Dst + 0x32) = 0x10;
  }
  FUN_004c3fe3(asStack_28,param_3,CONCAT22(uVar6,*(undefined2 *)((int)_Dst + 0x20)),sVar2 - sVar3,
               (short)_local_2a,&local_2c);
  puVar4 = FUN_004c4125(asStack_28,(int)_Dst,param_2);
  return (bool)('\x01' - (puVar4 == (uint *)0x0));
}


