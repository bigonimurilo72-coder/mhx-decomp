// FUN_088665b4 @ 088665b4 (size 308)

void FUN_088665b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float local_20;
  float local_1c;
  float local_18;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(undefined1 *)(param_1 + 0x26) = 1;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x50) = 0x3d6eeeee;
    }
    else {
      *(undefined4 *)(param_1 + 0x50) = 0xbd6eeeee;
    }
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
    FUN_0894eac0(uVar1,param_1,0x9f,*(undefined2 *)(param_1 + 0x66),0);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x90);
  }
  FUN_08804094(param_1);
  local_20 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
  local_1c = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x3c);
  local_18 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x40);
  iVar2 = FUN_0880d45c(param_1,param_1 + 0x38,&local_20,0xfffffffc,0x80000003,param_1 + 0x2c,0,0,0);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  fVar3 = (float)FUN_088044dc(param_1);
  iVar2 = FUN_088041e8(fVar3 + 20.0,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

