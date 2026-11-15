// FUN_08982f64 @ 08982f64 (size 92)

undefined4 FUN_08982f64(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80440005;
  if (param_1 < 8) {
    uVar1 = 0x8044000a;
    if ((param_2 < 0x1001) && (uVar1 = 0x8044000a, param_3 < 0x1001)) {
      uVar1 = 0;
      *(uint *)(&DAT_089ec104 + param_1 * 0x4c) = param_3;
      *(uint *)(&DAT_089ec100 + param_1 * 0x4c) = param_2;
    }
  }
  return uVar1;
}

