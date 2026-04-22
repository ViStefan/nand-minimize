#include "cmdline.h"
#include <stdlib.h>

int
getopt (int argc, char **argv)
{
  struct gengetopt_args_info args_info;

  if (cmdline_parser (argc, argv, &args_info) != 0)
    return 1;

  if (args_info.flag_flag)
    printf ("flag is %d\n", args_info.flag_flag);

  if (args_info.extract_given)
    printf ("extract is %d\n", args_info.extract_arg);

  cmdline_parser_free (&args_info);

  return 0;
}

int
main (int argc, char **argv)
{
  if (!getopt (argc, argv))
    return 1;

  return 0;
}
