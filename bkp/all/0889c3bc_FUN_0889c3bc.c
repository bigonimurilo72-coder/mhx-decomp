// FUN_0889c3bc @ 0889c3bc (size 328)

void FUN_0889c3bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xa4) == *(int *)(iVar1 + 8))) {
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = uVar4;
    *(undefined4 *)(iVar1 + 0x34) = uVar5;
    *(float *)(*(int *)(param_1 + 0xa0) + 0x30) = *(float *)(*(int *)(param_1 + 0xa0) + 0x30) + 11.0
    ;
    *(undefined2 *)(*(int *)(param_1 + 0xa0) + 0x66) = *(undefined2 *)(param_1 + 0x66);
    iVar1 = *(int *)(param_1 + 0xa0);
    uVar4 = *(undefined4 *)(param_1 + 0x134);
    uVar5 = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)(iVar1 + 0x130) = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 *)(iVar1 + 0x134) = uVar4;
    *(undefined4 *)(iVar1 + 0x138) = uVar5;
    iVar1 = *(int *)(param_1 + 0x90);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    else if (*(int *)(param_1 + 0x94) == *(int *)(iVar1 + 8)) {
      if (*(char *)(param_1 + 0x6c) == '\0') {
        *(undefined4 *)(iVar1 + 0x120) = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x2c);
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x124) =
             *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x30);
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x128) =
             *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x34);
      }
      else {
        iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
        iVar2 = *(int *)(param_1 + 0x90);
        uVar5 = *(undefined4 *)(iVar1 + 0x34);
        uVar3 = *(undefined4 *)(iVar1 + 0x38);
        *(undefined4 *)(iVar2 + 0x120) = *(undefined4 *)(iVar1 + 0x30);
        uVar4 = *(undefined4 *)(iVar1 + 0x3c);
        *(undefined4 *)(iVar2 + 0x124) = uVar5;
        *(undefined4 *)(iVar2 + 0x128) = uVar3;
        *(undefined4 *)(iVar2 + 300) = uVar4;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
  }
  return;
}

