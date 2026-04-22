#include <stdlib.h>
#include <check.h>

#include "minimize.h"

START_TEST (check_args)
{
  struct gengetopt_args_info args_info;
  int argc = 1;
  char *argv[3] = {"./minimize", "-e", "123"};
  getopt(argc, argv, &args_info);
}
END_TEST

Suite * main_suite(void)
{
    Suite *s;
    TCase *c;

    s = suite_create("Main suite");

    c = tcase_create("Args");

    tcase_add_test(c, check_args);
    suite_add_tcase(s, c);

    return s;
}

int main(void)
{
    int number_failed;
    Suite *s;
    SRunner *sr;

    s = main_suite();
    sr = srunner_create(s);

    srunner_run_all(sr, CK_NORMAL);
    number_failed = srunner_ntests_failed(sr);
    srunner_free(sr);
    return (number_failed == 0) ? EXIT_SUCCESS : EXIT_FAILURE;
}
