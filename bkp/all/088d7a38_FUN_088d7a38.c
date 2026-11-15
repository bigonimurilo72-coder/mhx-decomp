// FUN_088d7a38 @ 088d7a38 (size 188)

void FUN_088d7a38(int param_1)

{
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined1 auStack_24 [12];
  
  *(undefined1 *)(param_1 + 0x24) = 3;
  if (*(float *)(param_1 + 0xa0) - 200.0 <= *(float *)(param_1 + 0x2c)) {
    local_30 = *(undefined4 *)(param_1 + 0x2c);
    local_2c = *(undefined4 *)(param_1 + 0x30);
    local_28 = *(float *)(param_1 + 0x34) + 5.0;
    FUN_08952de8(0,&local_30,*(undefined2 *)(param_1 + 0x66));
    FUN_08805928(auStack_24,param_1);
    FUN_08952f40(0x3f000000,auStack_24,5);
  }
  return;
}

