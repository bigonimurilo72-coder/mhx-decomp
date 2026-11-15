// FUN_088c87fc @ 088c87fc (size 124)

void FUN_088c87fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_088ccfcc();
  FUN_088c8930(param_1);
  FUN_08807100(param_1);
  *(undefined2 *)(param_1 + 100) = *(undefined2 *)(param_1 + 0x72);
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  if (*(float *)(param_1 + 0x30) < 310.0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

