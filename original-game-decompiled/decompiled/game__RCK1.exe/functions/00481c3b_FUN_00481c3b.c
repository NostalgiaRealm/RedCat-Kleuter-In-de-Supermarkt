
/* ==== FUN_00481c3b @ 00481c3b ==== 
 * signature: undefined4 __stdcall FUN_00481c3b(int * param_1, uint * param_2, undefined4 param_3, short param_4)
 * body: 00481c3b-00481d84
 */

undefined4 FUN_00481c3b(int *param_1,uint *param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  ushort *in_EAX;
  
  if (param_4 < 0) {
    if ((short)param_3 == 0x178) {
      in_EAX = (ushort *)FUN_00481a8a(param_1,param_2);
    }
    else if ((short)param_3 == 0x179) {
      in_EAX = (ushort *)FUN_00481bcc(param_1,(int *)param_2);
    }
    else if ((short)param_3 == 0x17f) {
      in_EAX = (ushort *)FUN_00481b0a(param_1,param_2);
    }
    else if ((short)param_3 == 0x180) {
      if (param_2 == (uint *)0x0) {
        param_2 = (uint *)FUN_00481a76(param_1);
        in_EAX = (ushort *)0x0;
        if (param_2 == (uint *)0x0) goto LAB_00481d7d;
      }
      sVar1 = FUN_0047330d((int *)param_2);
      in_EAX = (ushort *)FUN_00483ed6(4,(int)sVar1);
    }
    else if ((((param_2 == (uint *)0x0) ||
              (in_EAX = FUN_004731d9(param_2,0x1dc,'\0',(ushort *)0x0), in_EAX == (ushort *)0x0)) ||
             (*(int *)in_EAX != 6)) ||
            (in_EAX = (ushort *)
                      (**(code **)(*(int *)**(undefined4 **)(in_EAX + 2) + 4))
                                (*(undefined4 **)(in_EAX + 2),param_3), (char)in_EAX == '\0')) {
      if ((short)param_3 == 0x177) {
        in_EAX = (ushort *)FUN_00481a8a(param_1,param_2);
      }
      else {
        if ((short)param_3 != 0x17e) {
          return (uint)in_EAX & 0xffffff00;
        }
        in_EAX = (ushort *)FUN_00481b0a(param_1,param_2);
      }
    }
  }
  else {
    DAT_00535db4 = param_4;
    DAT_00535db0 = param_1;
    DAT_00535db8 = param_2;
    DAT_00535d86 = 2;
    in_EAX = (ushort *)param_1;
    if ((param_2 == (uint *)0x0) && (0 < *(short *)(*param_1 + 0x3c))) {
      DAT_00535db8 = FUN_004824b5(param_1);
      *(uint **)(*param_1 + 0x22) = DAT_00535db8;
    }
  }
LAB_00481d7d:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


