// FUN_088e7174 @ 088e7174 (size 224)

void FUN_088e7174(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_088e7540(param_1,*(undefined1 *)(param_1 + 0x25));
  uVar3 = *(undefined4 *)(DAT_08a27a00 + 0x30);
  puVar2 = (undefined4 *)(param_1 + 0x2c);
  uVar4 = *(undefined4 *)(DAT_08a27a00 + 0x34);
  *puVar2 = *(undefined4 *)(DAT_08a27a00 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    FUN_0880701c(param_1,0,0,0);
    *(undefined2 *)(param_1 + 0xa2) = 1;
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  else {
    FUN_0880701c(param_1,1,0,0);
    *(undefined2 *)(param_1 + 0xa2) = 0;
    uVar1 = *(undefined2 *)(param_1 + 0x66);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0894dd34(0xa5,puVar2,uVar1);
  FUN_0880462c(param_1,0x1006b,puVar2);
  return;
}

