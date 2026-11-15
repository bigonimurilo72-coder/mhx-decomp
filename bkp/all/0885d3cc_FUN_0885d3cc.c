// FUN_0885d3cc @ 0885d3cc (size 228)

void FUN_0885d3cc(int param_1)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3fa00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbfa00000;
    }
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x70);
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  FUN_08804000(param_1);
  local_20 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
  local_1c = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x3c);
  local_18 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x40);
  iVar1 = FUN_0880d45c(param_1,param_1 + 0x38,&local_20,0xfffffffc,0x80000003,param_1 + 0x2c,0,0,0);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  return;
}

