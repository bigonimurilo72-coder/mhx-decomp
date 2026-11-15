// FUN_089851f4 @ 089851f4 (size 152)

char * FUN_089851f4(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1) {
  case 1:
    return "\nC++ runtime abort";
  case 2:
    return "terminate() called by the exception handling mechanism";
  case 3:
    return "returned from a user-defined terminate() routine";
  case 4:
    return "internal error: static object marked for destruction more than once";
  case 5:
    return "main() called more than once";
  case 6:
    return "a pure virtual function was called";
  case 7:
    return "invalid dynamic cast";
  case 8:
    return "invalid typeid operation";
  case 9:
    pcVar1 = "freeing array not allocated by an array new operation";
  }
  return pcVar1;
}

