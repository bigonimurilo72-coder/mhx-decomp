// FUN_0885b0ec @ 0885b0ec (size 212)

void FUN_0885b0ec(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    uVar2 = FUN_088058dc(param_1);
    FUN_08926514(0x3f800000,uVar2,param_1 + 0x44);
    if (0.0 < *(float *)(param_1 + 0x44)) {
      FUN_0880701c(param_1,2,0,0x10);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      FUN_0880701c(param_1,1,0,0x10);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
  }
  iVar3 = FUN_0885b284(param_1);
  if (iVar3 == 0) {
    FUN_08804000(param_1);
    FUN_08804020(param_1);
    if (*(char *)(param_1 + 799) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    FUN_0885b228(param_1);
  }
  return;
}

