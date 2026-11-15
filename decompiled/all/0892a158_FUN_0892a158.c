// FUN_0892a158 @ 0892a158 (size 224)

undefined4 FUN_0892a158(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (DAT_08a353c4 != 0) {
    if (DAT_08a353c4 < param_3) {
      param_3 = DAT_08a353c4;
    }
    DAT_08a353c4 = DAT_08a353c4 - param_3;
    if (-1 < DAT_08a353c8) {
      if (DAT_08a353c8 < 2) {
        if (0 < DAT_08a353c8) {
          return 0xffffffff;
        }
      }
      else if (2 < DAT_08a353c8) {
        return 0;
      }
      if (DAT_08a353cc == 1) {
        uVar1 = FUN_08929cd0(param_1,param_2,param_3,0);
      }
      else {
        uVar1 = FUN_08929cd0(param_1,param_2,param_3,1);
      }
      DAT_08a353cc = 1;
      return uVar1;
    }
  }
  return 0;
}

