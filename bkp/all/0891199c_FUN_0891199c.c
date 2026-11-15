// FUN_0891199c @ 0891199c (size 196)

void FUN_0891199c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  if (param_2 == (undefined4 *)0x0) {
    *(undefined1 *)(iVar2 + 0x80) = 0;
    *(undefined1 *)(iVar2 + 0x100) = 0;
    *(undefined1 *)(iVar2 + 0x180) = 0;
  }
  else {
    iVar1 = FUN_0898c708(*param_2);
    if (iVar1 + 1 < 0x81) {
      FUN_0898c5f4((undefined1 *)(iVar2 + 0x80),*param_2,iVar1 + 1);
    }
    iVar1 = FUN_0898c708(param_2[1]);
    if (iVar1 + 1 < 0x81) {
      FUN_0898c5f4(iVar2 + 0x100,param_2[1],iVar1 + 1);
    }
    iVar1 = FUN_0898c708(param_2[2]);
    if (iVar1 + 1 < 0x401) {
      FUN_0898c5f4(iVar2 + 0x180,param_2[2],iVar1 + 1);
    }
  }
  *(undefined1 *)(iVar2 + 0x580) = 4;
  *(undefined1 *)(iVar2 + 0x581) = 6;
  return;
}

