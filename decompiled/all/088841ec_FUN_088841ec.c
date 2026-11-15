// FUN_088841ec @ 088841ec (size 400)

void FUN_088841ec(int param_1)

{
  int iVar1;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    iVar1 = FUN_08882b88(param_1);
    *(int *)(param_1 + 0x9c) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar1 + 8);
    }
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    FUN_088040d8(param_1);
    local_30 = *(undefined4 *)(param_1 + 0x2c);
    local_28 = *(undefined4 *)(param_1 + 0x34);
    local_2c = *(float *)(param_1 + 0x30) + 4.0;
    local_24 = *(undefined4 *)(param_1 + 0x44);
    local_1c = *(undefined4 *)(param_1 + 0x4c);
    local_20 = *(float *)(param_1 + 0x48) - 4.0;
    iVar1 = FUN_0880d2fc(param_1,&local_30,&local_24,0xfffffffe,2,(undefined4 *)(param_1 + 0x2c),0,0
                        );
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
    iVar1 = FUN_08882c3c(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
  }
  iVar1 = FUN_088041e8(0x41a00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

