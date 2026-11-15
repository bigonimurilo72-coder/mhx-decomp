// FUN_0894d3bc @ 0894d3bc (size 244)

int FUN_0894d3bc(int param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (s_________089bc2e0[param_2 & 0xffff] == '\0') {
    return 0;
  }
  iVar2 = 0;
  iVar1 = FUN_088052c8(0x140);
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ced68;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x69) = 1;
    *(char *)(iVar2 + 0x6b) = (char)(param_2 & 0xffff);
    *(undefined2 *)(iVar2 + 0x66) = 0x4000;
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    *(undefined2 *)(iVar2 + 0x78) = param_3;
    *(undefined4 *)(iVar2 + 0x34) = uVar3;
  }
  return iVar2;
}

