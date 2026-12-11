
/* ==== FUN_00495b4d @ 00495b4d ==== 
 * signature: undefined1 __stdcall FUN_00495b4d(byte * param_1, undefined2 * param_2)
 * body: 00495b4d-00495cf2
 */

undefined1 FUN_00495b4d(byte *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_EAX;
  uint *puVar3;
  short sVar4;
  byte local_118;
  undefined1 auStack_117 [263];
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  undefined1 local_5;
  
  local_5 = 1;
  FUN_004f4307(param_1);
  FUN_00505281(&local_118,0x108,3);
  uVar1 = FUN_004b9fdc(param_1,&local_118);
  if ((char)uVar1 == '\0') {
    FUN_00505281(&local_118,0x108,4);
    uVar1 = FUN_004b9fdc(param_1,&local_118);
    if ((char)uVar1 == '\0') {
      FUN_00505281(&local_118,0x108,5);
      uVar1 = FUN_004b9fdc(param_1,&local_118);
      if ((char)uVar1 == '\0') {
        FUN_00505281(&local_118,0x108,10);
        uVar1 = FUN_004b9fdc(param_1,&local_118);
        if ((char)uVar1 == '\0') {
          uVar2 = FUN_004b4ab6(param_1,4);
          local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
          if (local_c._2_2_ == 0) {
            sVar4 = 1;
            local_c = uVar2;
            uVar2 = FUN_0043663a();
            do {
              puVar3 = FUN_004e1365(0x53595554,(short)uVar2 * 10 + sVar4);
              if (extraout_EAX == 0) break;
              FUN_004e1810(extraout_EAX,&local_8,&local_10,&local_118);
              auStack_117[local_118] = 0;
              FUN_004f4307(&local_118);
              uVar1 = FUN_004b9fdc((byte *)puVar3,&local_118);
              if ((char)uVar1 != '\0') {
                *param_2 = 0xffff;
                param_2[1] = -sVar4;
                return local_5;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < 10);
            local_5 = 0;
          }
          else {
            *param_2 = (short)uVar2;
            param_2[1] = local_c._2_2_;
          }
        }
        else {
          param_2[1] = 0xff9c;
          *param_2 = 0xffff;
        }
      }
      else {
        param_2[1] = 0xff9b;
        *param_2 = 0xffff;
      }
    }
    else {
      param_2[1] = 0;
      *param_2 = 0xffff;
    }
  }
  else {
    param_2[1] = 0;
    *param_2 = 0xffff;
  }
  return local_5;
}


