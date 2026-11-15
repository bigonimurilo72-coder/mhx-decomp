// FUN_088de274 @ 088de274 (size 716)

void FUN_088de274(int param_1)

{
  undefined2 uVar1;
  float fVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  
  *(undefined1 *)(param_1 + 0x25) = 4;
  fVar2 = *(float *)(DAT_08a27a00 + 0x2c);
  if ((fVar2 < 3925.0) || (4065.0 < fVar2)) {
    if (fVar2 < 3925.0) {
      *(undefined4 *)(param_1 + 0x2c) = 0x45755000;
      *(undefined4 *)(param_1 + 0x30) = 0xc3340000;
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = 0x457e1000;
      *(undefined4 *)(param_1 + 0x30) = 0xc3480000;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    }
  }
  else {
    *(float *)(param_1 + 0x2c) = fVar2;
    fVar2 = *(float *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (3960.0 <= fVar2) {
      if (4030.0 <= fVar2) {
        *(undefined4 *)(param_1 + 0x30) = 0xc3480000;
        fVar2 = *(float *)(DAT_08a27a00 + 0x2c);
      }
      else {
        fVar2 = (fVar2 - 3960.0) * -0.2857143;
        *(float *)(param_1 + 0x30) = fVar2;
        *(float *)(param_1 + 0x30) = fVar2 + -180.0;
        fVar2 = *(float *)(DAT_08a27a00 + 0x2c);
      }
    }
    else {
      fVar2 = (3925.0 - fVar2) * 0.0;
      *(float *)(param_1 + 0x30) = fVar2;
      *(float *)(param_1 + 0x30) = fVar2 + -180.0;
      fVar2 = *(float *)(DAT_08a27a00 + 0x2c);
    }
    if (3995.0 <= fVar2) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    }
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar1 = FUN_08805448(&local_30,param_1 + 0x44);
  *(undefined2 *)(param_1 + 0x60) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x41a00000;
  FUN_0880462c(param_1,0x10051,(undefined4 *)(param_1 + 0x2c));
  *(undefined2 *)(param_1 + 0x9a) = 1;
  local_24 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(undefined4 *)(param_1 + 0x34);
  local_20 = *(float *)(param_1 + 0x30) + 15.5;
  FUN_0894dd34(7,&local_24,*(undefined2 *)(param_1 + 0x66));
  *(undefined1 *)(param_1 + 0xac) = 0;
  return;
}

