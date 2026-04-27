#include <fcntl.h>
#include <unistd.h>

int pipe2(int pipefd[2], int flags) {
    int r;
    pipe(pipefd);
    if (flags & O_CLOEXEC) {
        if ((r = fcntl(pipefd[0], F_SETFD, FD_CLOEXEC)) < 0)
            return r;
        if ((r = fcntl(pipefd[1], F_SETFD, FD_CLOEXEC)) < 0)
            return r;
    }
    if (flags & O_NONBLOCK) {
        if ((r = fcntl(pipefd[0], F_SETFL, O_NONBLOCK)) < 0)
            return r;
        if ((r = fcntl(pipefd[1], F_SETFL, O_NONBLOCK)) < 0)
            return r;
    }
    return 0;
}
