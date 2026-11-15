// FUN_0889cfbc @ 0889cfbc (size 588)

void FUN_0889cfbc(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_0894dd34(0x3d,(undefined4 *)(param_1 + 0x2c),0x4000);
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) + 30.0;
      FUN_0894dd34(0x3d,&local_20,0x4000);
      *(undefined4 *)(param_1 + 0x44) = 0x40e00000;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
      *(undefined4 *)(param_1 + 0x4c) = 0x40000000;
      FUN_08804544(param_1,0x1003b);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    else {
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 0x100;
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_08804040(param_1);
      iVar3 = FUN_088041e8(0x42200000,param_1);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x10) = 0x42700000;
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
  }
  else if (bVar1 < 3) {
    fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar2 = (int)fVar4 == 0;
    }
    else {
      bVar2 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      *(undefined2 *)(param_1 + 0x60) = 0;
      *(undefined2 *)(param_1 + 0x62) = 0;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x78);
      FUN_08804544(param_1,0x10013);
      FUN_0880701c(param_1,3,1,0x10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  else if ((bVar1 < 4) && (*(char *)(param_1 + 0xdb) != '\0')) {
    iVar3 = *(int *)(param_1 + 0xa8);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    if ((iVar3 != 0) && (*(int *)(param_1 + 0xac) == *(int *)(iVar3 + 8))) {
      *(undefined1 *)(iVar3 + 0x6c) = 1;
    }
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08807100(param_1);
  return;
}

