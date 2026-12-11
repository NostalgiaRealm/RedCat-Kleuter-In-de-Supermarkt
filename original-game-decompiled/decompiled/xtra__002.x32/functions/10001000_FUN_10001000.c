
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __thiscall FUN_10001000(void * this, undefined4 param_1)
 * body: 10001000-10001122
 */

undefined4 * __thiscall FUN_10001000(void *this,undefined4 param_1)

{
  int iVar1;
  int *unaff_EBX;
  int *piStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  uStack_3c = 0;
  piStack_44 = (int *)0x0;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  pvStack_40 = this;
  iVar1 = DirectSoundCreate();
  if (iVar1 == 0) {
    piStack_44 = *(int **)this;
    pvStack_40 = *(void **)((int)this + 8);
    uStack_3c = 2;
    iVar1 = (**(code **)(*piStack_44 + 0x18))();
    if (iVar1 == 0) {
      piStack_18 = (int *)0x0;
      uStack_14 = 0;
      iStack_1c = (-(uint)(iStack_4 != 3) & 0xfffffff0) + 0x11;
      uStack_10 = 0;
      puStack_20 = (undefined4 *)0x14;
      iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,&puStack_20,auStack_8,0);
      if (iVar1 != 0) {
        (**(code **)(**(int **)this + 8))(*(int **)this);
        *(undefined4 *)this = 0;
        return this;
      }
      piStack_44 = (int *)0x20001;
      pvStack_40 = (void *)0xac44;
      uStack_3c = 0x2b110;
      (**(code **)(*piStack_18 + 0x38))(piStack_18,&piStack_44);
      if (iStack_4 != 3) {
        return this;
      }
      iVar1 = (**(code **)*puStack_20)(puStack_20,&DAT_1000e040,(undefined4 *)((int)this + 4));
      if (iVar1 == 0) {
        return this;
      }
      (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    }
    (**(code **)(**(int **)this + 8))(*(int **)this);
  }
  *(undefined4 *)this = 0;
  return this;
}


